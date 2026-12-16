// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000337a0、FUN_0006f8b8、FUN_00033632、free、FUN_000337d8，使用字符串 "EAP: EAP entering state METHOD_RESPONSE"，并访问全局量 LAB_0006df9e，根据条件分支处理。
// 名称：FUN_0006dec8
// 地址：0x6dec8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006dec8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t __n;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort local_34 [2];
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  int local_2c;
  undefined1 auStack_28 [8];

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state METHOD_RESPONSE");
  *param_1 = 5;
  iVar1 = FUN_0006f8b8(param_1[3],1);
  if (iVar1 == 0) {
    return;
  }
  (**(code **)(param_1[0x27] + 0x24))(param_1,param_1[0x2b],param_1[3]);
  iVar1 = (**(code **)(param_1[0x27] + 0x28))(param_1,param_1[0x2b]);
  if (iVar1 == 0) {
    param_1[0x1c] = 1;
    return;
  }
  FUN_00033632(param_1[0xc],param_1[0xd]);
  if (*(code **)(param_1[0x27] + 0x2c) == (code *)0x0) {
    param_1[0xc] = 0;
    param_1[0xd] = 0;
  }
  else {
    uVar2 = (**(code **)(param_1[0x27] + 0x2c))(param_1,param_1[0x2b],param_1 + 0xd);
    param_1[0xc] = uVar2;
  }
  free((void *)param_1[0xe]);
  param_1[0xe] = 0;
  if (*(code **)(param_1[0x27] + 0x44) != (code *)0x0) {
    uVar2 = (**(code **)(param_1[0x27] + 0x44))(param_1,param_1[0x2b],param_1 + 0xf);
    param_1[0xe] = uVar2;
    FUN_000337d8(2,"EAP: Session-Id",uVar2,param_1[0xf]);
  }
  if (((*(int *)(param_1[0x39] + 100) == 0) || (*(int *)(param_1[0x27] + 0x40) == 0)) ||
     (param_1[0xe] == 0)) goto LAB_0006df9e;
  local_2c = 0;
  if ((*(code **)(param_1[0x2a] + 0x10) == (code *)0x0) ||
     (pcVar3 = (char *)(**(code **)(param_1[0x2a] + 0x10))(param_1[0x29]), pcVar3 == (char *)0x0))
  goto LAB_0006df9e;
  __n = strlen(pcVar3);
  if (0xfd < __n + 0x11) {
    FUN_000337a0(2,"EAP: Too long realm for ERP keyName-NAI maximum length");
    goto LAB_0006df9e;
  }
  iVar1 = FUN_000342d6(__n + 0xaa);
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x90) = 0xffffffff;
    iVar4 = (**(code **)(param_1[0x27] + 0x40))(param_1,param_1[0x2b],&local_2c);
    if ((iVar4 == 0) || (0x3f < local_2c - 1U)) {
      pcVar3 = "EAP: No suitable EMSK available for ERP";
    }
    else {
      FUN_0003380c(2,"EAP: EMSK",iVar4);
      local_34[0] = 0x800;
      iVar5 = FUN_000770f8(param_1[0xe],param_1[0xf],"EMSK",local_34,2,auStack_28,8);
      if (iVar5 < 0) {
        pcVar3 = "EAP: Could not derive EMSKname";
      }
      else {
        FUN_000337d8(2,"EAP: EMSKname",auStack_28,8);
        iVar5 = FUN_00032dd8(iVar1 + 0x95,__n + 0x12,auStack_28,8);
        iVar6 = iVar1 + 0x10;
        *(undefined1 *)(iVar1 + iVar5 + 0x95) = 0x40;
        memcpy((void *)(iVar5 + 0x96 + iVar1),pcVar3,__n);
        local_34[0] = (ushort)local_2c << 8 | (ushort)local_2c >> 8;
        iVar5 = FUN_000770f8(iVar4,local_2c,"EAP Re-authentication Root Key@ietf.org",local_34,2,
                             iVar6,local_2c);
        if (iVar5 < 0) {
          pcVar3 = "EAP: Could not derive rRK for ERP";
        }
        else {
          *(int *)(iVar1 + 8) = local_2c;
          FUN_0003380c(2,"EAP: ERP rRK",iVar6);
          uVar2 = *(undefined4 *)(iVar1 + 8);
          local_2f = (undefined1)((uint)uVar2 >> 8);
          local_30 = 2;
          local_2e = (undefined1)uVar2;
          iVar5 = FUN_000770f8(iVar6,uVar2,"Re-authentication Integrity Key@ietf.org",&local_30,3,
                               iVar1 + 0x50,uVar2);
          if (-1 < iVar5) {
            *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(iVar1 + 8);
            FUN_0003380c(2,"EAP: ERP rIK",iVar1 + 0x50);
            if ((*(code **)(param_1[0x2a] + 0x18) != (code *)0x0) &&
               (iVar5 = (**(code **)(param_1[0x2a] + 0x18))(param_1[0x29],iVar1), iVar5 == 0)) {
              FUN_000337a0(2,"EAP: Stored ERP keys %s",iVar1 + 0x95);
              iVar1 = 0;
            }
            goto LAB_0006dfe8;
          }
          pcVar3 = "EAP: Could not derive rIK for ERP";
        }
      }
    }
    FUN_000337a0(2,pcVar3);
  }
LAB_0006dfe8:
  FUN_00033632(iVar4,local_2c);
  FUN_00033632(iVar1,0x98);
LAB_0006df9e:
  param_1[0x1c] = 2;
  return;
}
