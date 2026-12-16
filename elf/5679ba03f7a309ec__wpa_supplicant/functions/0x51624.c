// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001c8f8、FUN_0004b564、free、FUN_00074788、snprintf，使用字符串 "%08d"，并访问全局量 LAB_0005179a，根据条件分支处理。
// 名称：FUN_00051624
// 地址：0x51624
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00051624(int *param_1,int *param_2,char *param_3,int param_4,int param_5,int param_6,
                int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                int param_13,int param_14,int param_15,int param_16,int param_17,int param_18,
                undefined4 param_19,undefined4 param_20,undefined1 param_21)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  undefined2 local_1bc;
  int local_1b8;
  undefined2 local_1b4;

  local_1cc = 0;
  local_1c8 = 0;
  local_1c4 = 0;
  if (*(int *)(*param_1 + 0x90) != 0) {
    return -1;
  }
  if (*(int *)(*param_1 + 0x60) == 0) {
    return -1;
  }
  iVar1 = 0;
  if (-1 < param_12) {
    iVar1 = FUN_0001c8f8(param_1[0x33],param_12);
    if (iVar1 == 0) {
      return -1;
    }
    if (*(int *)(iVar1 + 0x238) != 2) {
      return -1;
    }
    if (*(int *)(iVar1 + 0x230) != 3) {
      return -1;
    }
  }
  iVar2 = FUN_0004b564(param_1,param_2,param_21,param_10);
  if (iVar2 != 0) {
    return -2;
  }
  free(*(void **)(*param_1 + 0xf0));
  iVar5 = *param_1;
  *(undefined4 *)(iVar5 + 0xf0) = 0;
  *(undefined4 *)(iVar5 + 0xb8) = 0;
  *(byte *)(iVar5 + 0xb4) = *(byte *)(iVar5 + 0xb4) & 0xf5;
  iVar2 = 0;
  if (param_9 < 0) {
    iVar2 = param_1[0x33];
  }
  *(byte *)(param_1 + 0x315) = *(byte *)(param_1 + 0x315) & 0xf7;
  if (param_9 < 0) {
    param_9 = *(int *)(iVar2 + 0xe0);
  }
  if (param_8 == 0) {
    *(undefined4 *)(iVar5 + 0x98) = 0;
    *(undefined4 *)(iVar5 + 0x9c) = 0;
  }
  param_1[0x2d8] = param_4;
  param_1[0x318] = param_12;
  param_1[0x31a] = param_10;
  param_1[0x319] = param_9;
  param_1[0x330] = param_11;
  param_1[0x32f] = param_16;
  *(ushort *)(param_1 + 0x312) =
       (ushort)(param_5 != 0) << 3 | (ushort)(param_13 != 0) << 5 | (ushort)(param_14 != 0) << 6 |
       (ushort)(param_15 != 0) << 7 | (ushort)(param_18 != 0) << 8 | (ushort)(param_17 != 0) << 9 |
       *(ushort *)(param_1 + 0x312) & 0xfc07;
  if (param_3 == (char *)0x0) {
    if (param_4 == 1) {
      iVar2 = FUN_00074788(&local_1c4);
      if (iVar2 < 0) {
        return -1;
      }
      iVar2 = snprintf((char *)(param_1 + 0x2d5),10,"%08d",local_1c4);
      if (9 < iVar2) {
        *(undefined1 *)((int)param_1 + 0xb5d) = 0;
      }
      FUN_000204c8(2,"P2P: Randomly generated PIN: %s",param_1 + 0x2d5);
      goto LAB_0005179a;
    }
    if (param_4 != 5) {
      *(undefined1 *)(param_1 + 0x2d5) = 0;
      goto LAB_0005179a;
    }
    param_3 = "12345670";
  }
  FUN_000252c2(param_1 + 0x2d5,param_3,10);
LAB_0005179a:
  if (param_7 == 0 && param_6 == 0) {
    local_1c0 = 100;
    iVar2 = FUN_0004a202(param_1,param_10,&local_1cc,&local_1c8,param_9 == 0xf,&local_1b8,&local_1c0
                        );
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = local_1cc;
    if (local_1cc == 0) {
      iVar2 = local_1c8;
    }
    FUN_0004b210(*param_1,iVar2);
    FUN_00059018(*(undefined4 *)(*param_1 + 0x60),&local_1b8,local_1c0);
    iVar2 = FUN_0004a074(param_1);
    param_1[0x2b3] = iVar2;
    if (iVar2 == 0) {
      piVar7 = param_1;
      if (param_1[0x2b1] != 0) {
        piVar7 = (int *)param_1[4];
      }
      piVar7 = piVar7 + 0x11;
      param_1[0x2e1] = 0;
      *(undefined2 *)(param_1 + 0x2e2) = 0;
    }
    else {
      if (param_9 == 0xf) {
        uVar4 = 3;
      }
      else {
        uVar4 = 5;
      }
      iVar2 = FUN_0004b7e8(param_1,uVar4);
      if (iVar2 < 0) {
        FUN_000204c8(5,"P2P: Failed to allocate a new interface for the group");
        return -1;
      }
      piVar7 = param_1 + 0x2b4;
    }
    iVar5 = local_1c8;
    iVar2 = local_1cc;
    if (param_8 == 0) {
      if ((param_5 != 0) && (*(int *)(param_1[0x33] + 0xe8) != 0)) {
        param_5 = 2;
      }
      if ((*(byte *)(param_1 + 0x312) & 0x40) == 0) {
        uVar4 = 100;
      }
      else {
        uVar4 = 0xff;
      }
      FUN_000546ce(*(undefined4 *)(*param_1 + 0x60),uVar4,0x14);
      if (iVar1 == 0) {
        uVar4 = 0;
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar1 + 0x10);
        uVar4 = *(undefined4 *)(iVar1 + 0x14);
      }
      if (param_4 == 4) {
        uVar3 = (undefined2)param_1[0x321];
      }
      else {
        uVar3 = 0;
      }
      iVar1 = FUN_000559b4(*(undefined4 *)(*param_1 + 0x60),param_2,param_4,param_9,piVar7,iVar2,
                           param_5,uVar6,uVar4,(*(byte *)(param_1 + 0x312) & 0x3f) >> 5,iVar5,uVar3)
      ;
      if (-1 < iVar1) {
        return local_1c4;
      }
      if (param_1[0x2b3] == 0) {
        return -1;
      }
      FUN_0004c014(param_1);
      return -1;
    }
    if ((param_5 != 0) && (*(int *)(param_1[0x33] + 0xe8) != 0)) {
      param_5 = 2;
    }
    if (iVar1 == 0) {
      uVar4 = 0;
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(iVar1 + 0x10);
      uVar4 = *(undefined4 *)(iVar1 + 0x14);
    }
    if (param_4 == 4) {
      uVar3 = (undefined2)param_1[0x321];
    }
    else {
      uVar3 = 0;
    }
    iVar1 = FUN_00055bbc(*(undefined4 *)(*param_1 + 0x60),param_2,param_4,param_9,piVar7,local_1cc,
                         param_5,uVar6,uVar4,local_1c8,uVar3);
  }
  else {
    if (param_8 != 0) {
      FUN_000204c8(2,
                   "P2P: Authorize invitation to connect a running group from %02x:%02x:%02x:%02x:%02x:%02x"
                   ,(char)*param_2,*(undefined1 *)((int)param_2 + 1),
                   *(undefined1 *)((int)param_2 + 2),*(undefined1 *)((int)param_2 + 3),
                   (char)param_2[1],*(undefined1 *)((int)param_2 + 5));
      param_1[0x2d9] = *param_2;
      *(short *)(param_1 + 0x2da) = (short)param_2[1];
      return local_1c4;
    }
    local_1b4 = (undefined2)param_2[1];
    local_1b8 = *param_2;
    iVar1 = FUN_000545e2(*(undefined4 *)(*param_1 + 0x60),param_2,&local_1c0);
    if (iVar1 < 0) {
      local_1bc = (undefined2)param_2[1];
      local_1c0 = *param_2;
      FUN_00054608(*(undefined4 *)(*param_1 + 0x60),param_2,&local_1b8);
    }
    if (param_6 != 0) {
      FUN_00024f92(param_1 + 0x31b);
      FUN_000204c8(2,"P2P: Auto join started at %ld.%06ld",param_1[0x31b],param_1[0x31c]);
    }
    *(byte *)((int)param_1 + 0xc49) = *(byte *)((int)param_1 + 0xc49) | 4;
    iVar1 = FUN_0005122c(param_1,&local_1c0,&local_1b8,param_4,param_6,param_10,param_19,param_20);
  }
  if (iVar1 < 0) {
    return -1;
  }
  return local_1c4;
}
