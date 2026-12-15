// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0019a78c、FUN_001a9198、FUN_001a59a4、FUN_001a5768、FUN_001af000，使用字符串 "Digest"，并访问全局量 LAB_001a5f4e，根据条件分支处理。
// 名称：FUN_001a5c68
// 地址：0x1a5c68
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a5c68(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_1;
  if ((((*(ushort *)(param_1 + 0x95) & 0x240) != 0x240) &&
      (-1 < (int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1f))) && (param_1[0x5f] == 0)) {
    *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
    *(byte *)(iVar5 + 0xc88) = *(byte *)(iVar5 + 0xc88) | 1;
    return 0;
  }
  if ((*(int *)(iVar5 + 0xc6c) != 0) && (*(int *)(iVar5 + 0xc70) == 0)) {
    *(int *)(iVar5 + 0xc70) = *(int *)(iVar5 + 0xc6c);
  }
  if ((*(int *)(iVar5 + 0xc7c) != 0) && (*(int *)(iVar5 + 0xc80) == 0)) {
    *(int *)(iVar5 + 0xc80) = *(int *)(iVar5 + 0xc7c);
  }
  if (((int)((uint)*(byte *)(param_1 + 0x95) << 0x19) < 0) &&
     (param_4 == *(byte *)((int)param_1 + 0x255) >> 7)) {
    iVar3 = *(int *)(iVar5 + 0xc80);
    if (iVar3 == 2) {
      iVar3 = FUN_0019a78c(param_1,1,param_2,param_3);
      if (iVar3 != 0) {
        return iVar3;
      }
      if (*(int *)(iVar5 + 0xc80) == 0x40) {
        pcVar4 = "Digest";
LAB_001a5f4e:
        *(byte *)(iVar5 + 0xc88) = *(byte *)(iVar5 + 0xc88) | 1;
      }
      else {
        pcVar4 = "Digest";
      }
LAB_001a5ec4:
      pcVar2 = (char *)param_1[0x3d];
      if (pcVar2 == (char *)0x0) {
        pcVar2 = "";
      }
      FUN_001a9198(iVar5,"%s auth using %s with user \'%s\'\n","Proxy",pcVar4,pcVar2);
      *(byte *)(iVar5 + 0xc88) =
           *(byte *)(iVar5 + 0xc88) & 0xfd | (~*(byte *)(iVar5 + 0xc88) & 1) << 1;
    }
    else {
      if (iVar3 == 1) {
        if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1e)) goto LAB_001a5e54;
        iVar3 = FUN_001a59a4(param_1,"Proxy-authorization");
        if (iVar3 == 0) {
          iVar3 = FUN_001a5768(param_1,1);
          if (iVar3 != 0) {
            return iVar3;
          }
          *(byte *)(iVar5 + 0xc88) = *(byte *)(iVar5 + 0xc88) | 1;
          if (*(int *)(iVar5 + 0xc80) == 0x40) {
            pcVar4 = "Basic";
            goto LAB_001a5f4e;
          }
          pcVar4 = "Basic";
          goto LAB_001a5ec4;
        }
        bVar1 = *(byte *)(iVar5 + 0xc88);
        *(byte *)(iVar5 + 0xc88) = bVar1 | 1;
        if (*(int *)(iVar5 + 0xc80) == 0x40) {
          *(byte *)(iVar5 + 0xc88) = bVar1 | 1;
        }
      }
      else if (iVar3 == 0x40) {
LAB_001a5e54:
        *(byte *)(iVar5 + 0xc88) = *(byte *)(iVar5 + 0xc88) | 1;
      }
      *(byte *)(iVar5 + 0xc88) = *(byte *)(iVar5 + 0xc88) & 0xfd;
    }
  }
  else {
    *(byte *)(iVar5 + 0xc88) = *(byte *)(iVar5 + 0xc88) | 1;
  }
  if (((((int)((uint)*(byte *)(iVar5 + 0xe64) << 0x1e) < 0) &&
       (-1 < (int)((uint)*(byte *)((int)param_1 + 0x256) << 0x1d))) &&
      (*(int *)(iVar5 + 0xbe0) != 0)) &&
     ((-1 < (int)((uint)*(byte *)(iVar5 + 0xa6e) << 0x1c) &&
      (iVar3 = FUN_001af000(*(int *)(iVar5 + 0xbe0),param_1[0x27]), iVar3 == 0)))) {
    *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
    return 0;
  }
  iVar3 = *(int *)(iVar5 + 0xc70);
  iVar6 = *param_1;
  if (iVar3 == 2) {
    iVar3 = FUN_0019a78c(param_1,0,param_2,param_3);
    if (iVar3 != 0) {
      return iVar3;
    }
    pcVar4 = "Digest";
LAB_001a5dcc:
    if (*(int *)(iVar5 + 0xc70) != 0x40) goto LAB_001a5dd4;
    if ((param_1[0x5f] == 0) || (iVar3 = FUN_001ad830(param_1,"Authorization:"), iVar3 != 0)) {
      *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
      goto LAB_001a5dd4;
    }
  }
  else {
    if (iVar3 == 1) {
      if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x255) << 0x1f)) goto LAB_001a5d66;
      iVar3 = FUN_001ad830(param_1,"Authorization");
      if (iVar3 != 0) {
        *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
        if ((*(int *)(iVar5 + 0xc70) != 0x40) || (param_1[0x5f] == 0)) goto LAB_001a5cf8;
        goto LAB_001a5e0a;
      }
      iVar3 = FUN_001a5768(param_1,0);
      if (iVar3 != 0) {
        return iVar3;
      }
      pcVar4 = "Basic";
      *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
      goto LAB_001a5dcc;
    }
    if (iVar3 != 0x40) goto LAB_001a5cf8;
    if (param_1[0x5f] == 0) {
LAB_001a5d66:
      *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
LAB_001a5cf8:
      *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) & 0xfd;
      return 0;
    }
LAB_001a5e0a:
    iVar3 = FUN_001ad830(param_1,"Authorization:");
    if (iVar3 != 0) goto LAB_001a5d66;
  }
  (*DAT_003624e0)(param_1[0xa7]);
  iVar3 = FUN_00196590("Authorization: Bearer %s\r\n",param_1[0x5f]);
  param_1[0xa7] = iVar3;
  if (iVar3 == 0) {
    return 0x1b;
  }
  pcVar4 = "Bearer";
  *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) | 1;
LAB_001a5dd4:
  pcVar2 = (char *)param_1[0x5c];
  if (pcVar2 == (char *)0x0) {
    pcVar2 = "";
  }
  FUN_001a9198(iVar6,"%s auth using %s with user \'%s\'\n","Server",pcVar4,pcVar2);
  *(byte *)(iVar5 + 0xc78) = *(byte *)(iVar5 + 0xc78) & 0xfd | (~*(byte *)(iVar5 + 0xc78) & 1) << 1;
  return 0;
}
