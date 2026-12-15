// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b2bf0、FUN_001b3868、FUN_001b33b0、FUN_001a9198、FUN_001a2f08，使用字符串 "Issue another request to this URL: \'%s\' "，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001aeb64
// 地址：0x1aeb64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aeb64(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  int local_1c [2];

  local_1c[0] = param_2;
  if (param_3 == 3) {
    if ((*(int *)(param_1 + 0x59c) == -1) || (*(int *)(param_1 + 0x598) < *(int *)(param_1 + 0x59c))
       ) {
      *(int *)(param_1 + 0x598) = *(int *)(param_1 + 0x598) + 1;
      *(byte *)(param_1 + 0xe64) = *(byte *)(param_1 + 0xe64) | 2;
      if ((int)((uint)*(byte *)(param_1 + 0xa6e) << 0x19) < 0) {
        if ((int)((uint)*(byte *)(param_1 + 0xa88) << 0x1e) < 0) {
          (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa7c));
          *(undefined4 *)(param_1 + 0xa7c) = 0;
          *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) & 0xfd;
        }
        iVar2 = (*DAT_003624e8)(*(undefined4 *)(param_1 + 0xa78));
        *(int *)(param_1 + 0xa7c) = iVar2;
        if (iVar2 == 0) {
          return 0x1b;
        }
        *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) | 2;
      }
      iVar2 = FUN_001b2bf0(local_1c[0],0,0x28);
      iVar3 = FUN_001b3868(*(undefined4 *)(param_1 + 0xe34),0,local_1c[0],0x80);
      goto joined_r0x001aec80;
    }
    param_3 = FUN_001b2bf0(param_2,0,0x28);
    uVar1 = *(undefined4 *)(param_1 + 0xe34);
    if (param_3 == 0) {
      param_3 = 1;
    }
  }
  else {
    iVar2 = FUN_001b2bf0(param_2,0,0x28);
    bVar5 = param_3 == 1;
    if (bVar5) {
      param_3 = 0;
    }
    uVar1 = *(undefined4 *)(param_1 + 0xe34);
    if (!bVar5) {
      iVar3 = FUN_001b3868(uVar1,0,local_1c[0]);
joined_r0x001aec80:
      if ((iVar3 == 0) &&
         (iVar3 = FUN_001b33b0(*(undefined4 *)(param_1 + 0xe34),0,local_1c,0), iVar3 == 0)) {
        if (iVar2 != 0) {
          *(byte *)(param_1 + 0xe64) = *(byte *)(param_1 + 0xe64) & 0xef;
        }
        if ((int)((uint)*(byte *)(param_1 + 0xa88) << 0x1f) < 0) {
          (*DAT_003624e0)(*(undefined4 *)(param_1 + 0xa78));
        }
        *(byte *)(param_1 + 0xa88) = *(byte *)(param_1 + 0xa88) | 1;
        *(int *)(param_1 + 0xa78) = local_1c[0];
        FUN_001a9198(param_1,"Issue another request to this URL: \'%s\'\n",local_1c[0]);
        iVar2 = *(int *)(param_1 + 0xe68);
        if (iVar2 == 0x12e) {
          if (2 < *(int *)(param_1 + 0x7fc) - 2U) goto LAB_001aecee;
          iVar2 = *(int *)(param_1 + 0x5a0) << 0x1e;
        }
        else {
          if (iVar2 == 0x12f) {
            if ((*(int *)(param_1 + 0x7fc) != 1) && (-1 < *(int *)(param_1 + 0x5a0) << 0x1d)) {
              *(undefined4 *)(param_1 + 0x7fc) = 1;
              if (*(char *)(param_1 + 0xa6e) < '\0') {
                puVar4 = &DAT_002d06b0;
              }
              else {
                puVar4 = &DAT_002d06c4;
              }
              FUN_001a9198(param_1,"Disables POST, goes with %s\n",puVar4);
            }
            goto LAB_001aecee;
          }
          if ((iVar2 != 0x12d) || (2 < *(int *)(param_1 + 0x7fc) - 2U)) goto LAB_001aecee;
          iVar2 = *(int *)(param_1 + 0x5a0) << 0x1f;
        }
        if (-1 < iVar2) {
          FUN_001a9198(param_1,"Switch from POST to GET\n");
          *(undefined4 *)(param_1 + 0x7fc) = 1;
        }
LAB_001aecee:
        FUN_001a2f08(param_1,10);
        FUN_001a2ee0(param_1);
        return 0;
      }
      goto LAB_001aec52;
    }
  }
  iVar2 = FUN_001b3868(uVar1,0,local_1c[0],8);
  if (iVar2 == 0) {
    iVar2 = FUN_001b33b0(*(undefined4 *)(param_1 + 0xe34),0,local_1c,0);
    if (iVar2 != 0) {
LAB_001aec52:
      uVar1 = FUN_001aa23c();
      return uVar1;
    }
  }
  else {
    local_1c[0] = (*DAT_003624e8)(local_1c[0]);
    if (local_1c[0] == 0) {
      return 0x1b;
    }
  }
  *(int *)(param_1 + 0xe98) = local_1c[0];
  if (param_3 == 0) {
    return 0;
  }
  FUN_001a9238(param_1,"Maximum (%ld) redirects followed",*(undefined4 *)(param_1 + 0x59c));
  return 0x2f;
}
