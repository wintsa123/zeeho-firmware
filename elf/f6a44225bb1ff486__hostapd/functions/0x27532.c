// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a9e8、FUN_000337a0、message、FUN_0003b278、FUN_000342d6，使用字符串 "Found matching Access-Request for RADIUS mess…"，并访问全局量 DAT_0008a832，根据条件分支处理。
// 名称：FUN_00027532
// 地址：0x27532
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_00027532(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            )

{
  byte *pbVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *__ptr;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  int local_44;
  void *local_30;
  uint local_2c [2];

  pbVar1 = (byte *)FUN_0003a9e8();
  local_44 = 0;
  iVar5 = *(int *)(param_5 + 0x548);
  while( true ) {
    iVar9 = iVar5;
    if (iVar9 == 0) {
      return 2;
    }
    if (*(byte *)(iVar9 + 8) == pbVar1[1]) break;
    iVar5 = *(int *)(iVar9 + 0x18);
    local_44 = iVar9;
  }
  FUN_000337a0(2,"Found matching Access-Request for RADIUS message (id=%d)");
  iVar5 = FUN_0003b278(param_1,param_3,param_4,param_2,0);
  if (iVar5 != 0) {
    FUN_000337a0(3,"Incoming RADIUS packet did not have correct authenticator - dropped\n");
    return 3;
  }
  if (1 < *pbVar1 - 2) {
    FUN_000337a0(2,"Unknown RADIUS message code %d to ACL query");
    return 2;
  }
  iVar5 = FUN_000342d6(0xb4);
  if (iVar5 == 0) {
    FUN_000337a0(2,"Failed to add ACL cache entry");
  }
  else {
    FUN_00033fae();
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar9 + 9);
    *(undefined2 *)(iVar5 + 0xc) = *(undefined2 *)(iVar9 + 0xd);
    if (*pbVar1 == 2) {
      iVar2 = FUN_0003b6a2(param_1,0x1b,local_2c,4);
      if (iVar2 == 4) {
        *(uint *)(iVar5 + 0x18) =
             local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
             (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
        uVar7 = 3;
      }
      else {
        uVar7 = 1;
      }
      *(undefined4 *)(iVar5 + 0x10) = uVar7;
      iVar2 = FUN_0003b6a2(param_1,0x55,local_2c,4);
      if (iVar2 == 4) {
        uVar6 = local_2c[0] << 0x18 | (local_2c[0] >> 8 & 0xff) << 0x10 |
                (local_2c[0] >> 0x10 & 0xff) << 8 | local_2c[0] >> 0x18;
        *(uint *)(iVar5 + 0x1c) = uVar6;
        if (uVar6 < 0x3c) {
          FUN_000337a0(2,
                       "Ignored too small Acct-Interim-Interval %d for STA %02x:%02x:%02x:%02x:%02x:%02x"
                       ,uVar6,*(undefined1 *)(iVar9 + 9),*(undefined1 *)(iVar9 + 10),
                       *(undefined1 *)(iVar9 + 0xb),*(undefined1 *)(iVar9 + 0xc),
                       *(undefined1 *)(iVar9 + 0xd),*(undefined1 *)(iVar9 + 0xe));
          *(undefined4 *)(iVar5 + 0x1c) = 0;
        }
      }
      if (*(int *)(*(int *)(param_5 + 8) + 0x130) != 0) {
        iVar2 = FUN_0003b772(param_1,iVar5 + 0x24,0x20,iVar5 + 0x28);
        *(uint *)(iVar5 + 0x20) = (uint)(iVar2 != 0);
      }
      iVar2 = 0;
      while (pvVar3 = (void *)FUN_0003b8f8(param_1,local_2c,param_3,param_4,param_2,iVar2),
            pvVar3 != (void *)0x0) {
        if (local_2c[0] - 8 < 0x39) {
          __ptr = (undefined4 *)FUN_000342d6(0x6c);
          if (__ptr != (undefined4 *)0x0) {
            if ((local_2c[0] == 0x40) &&
               (iVar4 = FUN_00032c2a(pvVar3,(int)__ptr + 5,0x20), iVar4 < 0)) {
              FUN_00033bd0(param_5,iVar5 + 8,4,4,"invalid hex string (%d chars) in Tunnel-Password",
                           local_2c[0]);
            }
            else {
              if ((int)local_2c[0] < 0x40) {
                memcpy((void *)((int)__ptr + 0x25),pvVar3,local_2c[0]);
                *(byte *)(__ptr + 1) = *(byte *)(__ptr + 1) | 1;
              }
              *__ptr = *(undefined4 *)(iVar5 + 0xa8);
              *(undefined4 **)(iVar5 + 0xa8) = __ptr;
              __ptr = (undefined4 *)0x0;
            }
          }
          free(__ptr);
        }
        free(pvVar3);
        iVar2 = iVar2 + 1;
      }
      iVar2 = FUN_0003b6f0(param_1,1,&local_30,local_2c,0);
      if (iVar2 == 0) {
        pvVar3 = (void *)FUN_000342d6(local_2c[0] + 1);
        *(void **)(iVar5 + 0xac) = pvVar3;
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,local_30,local_2c[0]);
        }
      }
      iVar2 = FUN_0003b6f0(param_1,0x59,&local_30,local_2c,0);
      if (iVar2 == 0) {
        pvVar3 = (void *)FUN_000342d6(local_2c[0] + 1);
        *(void **)(iVar5 + 0xb0) = pvVar3;
        if (pvVar3 != (void *)0x0) {
          memcpy(pvVar3,local_30,local_2c[0]);
        }
      }
      iVar2 = *(int *)(param_5 + 8);
      if ((*(int *)(iVar2 + 0x198) == 2) && (*(int *)(iVar5 + 0xa8) == 0)) {
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
      if (*(int *)(iVar5 + 0x20) != 0) {
        iVar2 = FUN_00026c4a(*(undefined4 *)(iVar2 + 0x29c),(void *)(iVar5 + 0x20));
        if (iVar2 == 0) {
          puVar8 = &DAT_0008a832;
          if (*(int *)(iVar5 + 0x28) == 0) {
            puVar8 = &DAT_0009d9c4;
          }
          FUN_00033bd0(param_5,(undefined4 *)(iVar9 + 9),4,2,
                       "Invalid VLAN %d%s received from RADIUS server",*(undefined4 *)(iVar5 + 0x24)
                       ,puVar8);
          memset((void *)(iVar5 + 0x20),0,0x88);
        }
      }
      if ((*(int *)(*(int *)(param_5 + 8) + 0x130) == 2) && (*(int *)(iVar5 + 0x20) == 0)) {
        *(undefined4 *)(iVar5 + 0x10) = 0;
      }
    }
    else {
      *(undefined4 *)(iVar5 + 0x10) = 0;
    }
    *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_5 + 0x544);
    *(int *)(param_5 + 0x544) = iVar5;
    FUN_000337a0(2,"Re-sending authentication frame after successful RADIUS ACL query");
    FUN_0007da84(param_5,*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),0);
  }
  if (local_44 == 0) {
    *(undefined4 *)(param_5 + 0x548) = *(undefined4 *)(iVar9 + 0x18);
  }
  else {
    *(undefined4 *)(local_44 + 0x18) = *(undefined4 *)(iVar9 + 0x18);
  }
  FUN_000274e8(iVar9);
  return 0;
}
