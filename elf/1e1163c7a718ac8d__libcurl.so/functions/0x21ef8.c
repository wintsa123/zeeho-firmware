// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ce78、FUN_00019cec、thunk_FUN_00050744、FUN_00019cf8、FUN_00050dd8，使用字符串 "EXTERNAL"，并访问全局量 LAB_00021f7a，根据条件分支处理。
// 名称：FUN_00021ef8
// 地址：0x21ef8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00021ef8(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  ushort uVar1;
  size_t sVar2;
  uint uVar3;
  int iVar4;
  char *__s;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 local_4c;
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined1 auStack_40 [12];
  undefined1 auStack_34 [16];

  iVar4 = *(int *)(param_2 + 0x590);
  iVar5 = *(int *)(param_2 + 0xc);
  if (iVar4 == 0) {
    iVar4 = *(int *)*param_1;
  }
  iVar7 = *(int *)(param_2 + 0x5ac);
  FUN_0001ce78(param_2,0,&local_4c,auStack_48,&local_44);
  FUN_00019cec(auStack_34);
  FUN_00019cec(auStack_40);
  uVar1 = *(ushort *)((int)param_1 + 0xe) & *(ushort *)(param_1 + 3);
  uVar3 = (uint)uVar1;
  *(undefined2 *)(param_1 + 4) = 0;
  *(byte *)((int)param_1 + 0x12) =
       *(byte *)((int)param_1 + 0x12) & 0xfb | (byte)((param_3 & 1) << 2);
  *param_4 = 0;
  if (((int)(uVar3 << 0x1a) < 0) && (**(char **)(iVar5 + 0xe0) == '\0')) {
    *(undefined2 *)(param_1 + 4) = 0x20;
    if ((param_3 == 0) && (-1 < (int)((uint)*(byte *)(param_2 + 0x677) << 0x19))) {
      iVar8 = 0x11;
      iVar6 = 4;
      __s = "EXTERNAL";
      goto LAB_00021f7a;
    }
    iVar4 = thunk_FUN_00050744(*(undefined4 *)(iVar5 + 0xdc),auStack_40);
    iVar6 = 4;
    __s = "EXTERNAL";
joined_r0x0002220e:
    iVar8 = 0x11;
joined_r0x000221e8:
    if (iVar4 != 0) {
      FUN_00019cf8(auStack_40);
      return iVar4;
    }
  }
  else {
    if (*(int *)(param_2 + 0xb84) == 0) {
LAB_00021fd8:
      iVar4 = 0;
      goto LAB_00021fda;
    }
    if (((int)(uVar3 << 0x1c) < 0) && (iVar8 = FUN_00050dd8(), iVar8 != 0)) {
      iVar8 = 0x11;
      iVar6 = 6;
      __s = "DIGEST-MD5";
      *(undefined2 *)(param_1 + 4) = 8;
    }
    else if ((int)(uVar3 << 0x1d) < 0) {
      iVar8 = 0x11;
      iVar6 = 5;
      __s = "CRAM-MD5";
      *(undefined2 *)(param_1 + 4) = 4;
    }
    else if (((int)(uVar3 << 0x19) < 0) && (iVar8 = FUN_00051738(), iVar8 != 0)) {
      *(undefined2 *)(param_1 + 4) = 0x40;
      if ((param_3 != 0) || ((int)((uint)*(byte *)(param_2 + 0x677) << 0x19) < 0)) {
        iVar8 = 9;
        iVar6 = 8;
        iVar4 = FUN_00051874(param_2,*(undefined4 *)(iVar5 + 0xdc),*(undefined4 *)(iVar5 + 0xe0),
                             iVar4,local_4c,iVar5 + 0x1ec,auStack_40);
        __s = "NTLM";
        goto joined_r0x000221e8;
      }
      iVar8 = 9;
      iVar6 = 8;
      __s = "NTLM";
    }
    else if ((int)(uVar3 << 0x17) < 0) {
      if (iVar7 == 0) goto LAB_00022114;
      *(undefined2 *)(param_1 + 4) = 0x100;
      if ((param_3 != 0) || ((int)((uint)*(byte *)(param_2 + 0x677) << 0x19) < 0)) {
        iVar8 = 0xe;
        iVar6 = 0xd;
        iVar4 = FUN_00051d2c(*(undefined4 *)(iVar5 + 0xdc),local_4c,local_44,iVar7,auStack_40);
        __s = "OAUTHBEARER";
        goto joined_r0x000221e8;
      }
      iVar8 = 0xe;
      iVar6 = 0xd;
      __s = "OAUTHBEARER";
    }
    else if ((ushort)((ushort)(iVar7 != 0) & uVar1 >> 7) == 0) {
LAB_00022114:
      if ((int)(uVar3 << 0x1e) < 0) {
        *(undefined2 *)(param_1 + 4) = 2;
        if ((param_3 != 0) || ((int)((uint)*(byte *)(param_2 + 0x677) << 0x19) < 0)) {
          iVar4 = FUN_00050674(*(undefined4 *)(iVar5 + 0xe8),*(undefined4 *)(iVar5 + 0xdc),
                               *(undefined4 *)(iVar5 + 0xe0),auStack_40);
          iVar6 = 1;
          __s = "PLAIN";
          goto joined_r0x0002220e;
        }
        iVar8 = 0x11;
        iVar6 = 1;
        __s = "PLAIN";
      }
      else {
        if (-1 < (int)(uVar3 << 0x1f)) goto LAB_00021fd8;
        *(undefined2 *)(param_1 + 4) = 1;
        if ((param_3 != 0) || ((int)((uint)*(byte *)(param_2 + 0x677) << 0x19) < 0)) {
          iVar4 = FUN_00050744(*(undefined4 *)(iVar5 + 0xdc),auStack_40);
          iVar8 = 3;
          iVar6 = 2;
          __s = "LOGIN";
          goto joined_r0x000221e8;
        }
        iVar8 = 3;
        iVar6 = 2;
        __s = "LOGIN";
      }
    }
    else {
      *(undefined2 *)(param_1 + 4) = 0x80;
      if ((param_3 != 0) || ((int)((uint)*(byte *)(param_2 + 0x677) << 0x19) < 0)) {
        iVar4 = FUN_00051d8c(*(undefined4 *)(iVar5 + 0xdc),iVar7,auStack_40);
        iVar8 = 0x11;
        __s = "XOAUTH2";
        iVar6 = 0xd;
        goto joined_r0x000221e8;
      }
      iVar8 = 0x11;
      iVar6 = 0xd;
      __s = "XOAUTH2";
    }
  }
LAB_00021f7a:
  param_1[2] = (int)__s;
  iVar4 = FUN_00019d2c(auStack_40);
  if (iVar4 == 0) {
    iVar4 = *param_1;
    if (*(int *)(iVar4 + 0x14) != 0) {
      sVar2 = strlen(__s);
      iVar5 = FUN_00019d30(auStack_40);
      iVar4 = *param_1;
      if (*(uint *)(iVar4 + 0x14) < iVar5 + sVar2) {
        FUN_00019cf8(auStack_40);
        goto LAB_00022162;
      }
    }
  }
  else {
    iVar4 = FUN_00021c74(*param_1,auStack_40);
    if (*(int *)(*param_1 + 0x14) != 0) {
      sVar2 = strlen(__s);
      iVar5 = FUN_00019d30(auStack_40);
      if (*(uint *)(*param_1 + 0x14) < sVar2 + iVar5) {
        FUN_00019cf8(auStack_40);
      }
    }
    if (iVar4 != 0) {
      FUN_00019cf8(auStack_40);
      return iVar4;
    }
LAB_00022162:
    iVar4 = *param_1;
  }
  iVar4 = (**(code **)(iVar4 + 4))(param_2,__s,auStack_40);
  if (iVar4 == 0) {
    *param_4 = 1;
    iVar4 = FUN_00019d2c(auStack_40);
    if (iVar4 == 0) {
      iVar8 = iVar6;
    }
    param_1[1] = iVar8;
    FUN_00019cf8(auStack_40);
    return 0;
  }
LAB_00021fda:
  FUN_00019cf8(auStack_40);
  return iVar4;
}
