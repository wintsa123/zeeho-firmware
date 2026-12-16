// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099d3c、memcmp、FUN_00056df8、memcpy、FUN_0009a184，操作全局量 LAB_0005b466、LAB_0005b4b0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0005b22c
// 地址：0x5b22c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0005b22c(int *param_1,void *param_2,size_t param_3,undefined4 param_4,undefined1 *param_5,
                int param_6,char *param_7)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint local_50;
  uint local_4c;
  undefined1 auStack_48 [28];
  uint local_2c;

  iVar8 = param_3 * 8;
  *param_7 = '\0';
  FUN_00099d3c(auStack_48,param_2,0x200,iVar8);
  bVar1 = *(byte *)((int)param_1 + param_6 * 7 + 0x15f9);
  uVar5 = (uint)bVar1;
  local_50 = 0;
  local_4c = 0;
  local_2c = 0;
  if (uVar5 == 0) {
    iVar2 = param_1[0x24e];
    if (*(char *)((int)param_1 + param_6 * 7 + 0x15fb) != '\x05') {
      if (iVar2 == 0x2a) {
        if ((param_3 == *(ushort *)(param_1 + 0x1d8) + 7 >> 3) &&
           (iVar2 = memcmp(param_2,(void *)((int)param_1 + 0x55f),param_3), iVar2 == 0)) {
          if (*(char *)((int)param_1 + 0x8e) == '\0') {
            *param_5 = 0;
            return 0;
          }
          *(undefined1 *)((int)param_1 + 0x8e) = 0;
          *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fb) = 0;
          *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f8) = 0;
          *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fa) = 0;
          *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f9) = 3;
          if (*param_7 != '\0') goto LAB_0005b466;
        }
        else {
          *param_7 = '\x01';
LAB_0005b466:
          iVar2 = *param_1;
          if (iVar2 < 8) {
            if (5 < iVar2) {
LAB_0005b4b0:
              iVar7 = param_6 * 7 + 0x15f8 + (int)param_1;
              iVar2 = 0x401;
              (*(code *)param_1[3])(param_1[4],param_1 + param_6 * 0x2a5 + 0x34);
              *(undefined2 *)((int)param_1 + 0x8e) = 0x100;
              goto LAB_0005b2f4;
            }
          }
          else if (iVar2 == 10) goto LAB_0005b4b0;
        }
        bVar1 = *(byte *)((int)param_1 + param_6 * 7 + 0x15f9);
        uVar5 = (uint)bVar1;
        if (uVar5 != 0) goto LAB_0005b34a;
        iVar2 = param_1[0x24e];
        if (*(char *)((int)param_1 + param_6 * 7 + 0x15fb) == '\x05') goto joined_r0x0005b33e;
        *(byte *)((int)param_1 + param_6 * 7 + 0x15fb) = bVar1;
        *(byte *)((int)param_1 + param_6 * 7 + 0x15f8) = bVar1;
        *(byte *)((int)param_1 + param_6 * 7 + 0x15fa) = bVar1;
        if (iVar2 != 0x2a) goto LAB_0005b294;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f9) = 3;
        goto LAB_0005b35e;
      }
      *(byte *)((int)param_1 + param_6 * 7 + 0x15fb) = bVar1;
      *(byte *)((int)param_1 + param_6 * 7 + 0x15f8) = bVar1;
      *(byte *)((int)param_1 + param_6 * 7 + 0x15fa) = bVar1;
LAB_0005b294:
      if (1 < *(byte *)((int)param_1 + param_6 * 7 + 0x15f9) - 2) {
        return 0;
      }
LAB_0005b2a6:
      if (-1 < *(char *)((int)param_1 + param_6 * 7 + 0x15f8)) {
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f9) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f8) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fe) = 0;
      }
      goto LAB_0005b2c6;
    }
  }
  else {
LAB_0005b34a:
    if (uVar5 - 2 < 2) {
      if (param_1[0x24e] != 0x2a) goto LAB_0005b2a6;
LAB_0005b35e:
      if ('\0' < *(char *)((int)param_1 + param_6 * 7 + 0x15f8)) {
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f9) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f8) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fe) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fa) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fb) = 3;
      }
LAB_0005b2c6:
      iVar7 = param_6 * 7 + 0x15f8 + (int)param_1;
      iVar2 = (*(code *)param_1[5])(param_1[6],iVar7);
      uVar5 = *(byte *)((int)param_1 + param_6 * 7 + 0x15f9) - 2;
      if (iVar2 != 0) {
        iVar2 = 0x401;
        if (uVar5 < 2) goto LAB_0005b438;
        goto LAB_0005b2f4;
      }
      if (uVar5 < 2) {
        iVar2 = 0;
LAB_0005b438:
        *(char *)((int)param_1 + param_6 * 7 + 0x15f8) =
             *(char *)((int)param_1 + param_6 * 7 + 0x15f8) + '\x01';
        return iVar2;
      }
      iVar2 = param_1[0x24e];
    }
    else {
      iVar2 = param_1[0x24e];
    }
  }
joined_r0x0005b33e:
  if (iVar2 != 0x2a) {
    return 0;
  }
  iVar9 = param_6 * 0xa94;
  uVar4 = 0;
  *param_5 = 0;
  iVar7 = 1;
  uVar3 = 1;
  while (iVar2 = FUN_00056df8(param_1 + 0x2d9,&local_50,0,param_1 + 1,uVar3,uVar4,
                              param_1[param_6 * 0x2a5 + 0x24e]), iVar2 == 0) {
    memcpy(param_1 + param_6 * 0x2a5 + 0x34,param_1 + 0x2d9,0xa94);
    iVar2 = (*(code *)param_1[1])
                      (param_1[2],param_1 + param_6 * 0x2a5 + 0x34,
                       *(undefined1 *)((int)param_1 + iVar9 + 0x95a),(int)param_1 + iVar9 + 0x95b);
    if (iVar2 != 0) {
LAB_0005b412:
      iVar2 = 0x401;
      iVar7 = param_6 * 7 + 0x15f8 + (int)param_1;
      goto LAB_0005b2f4;
    }
    if (iVar7 == 1) {
      if (((*(char *)((int)param_1 + iVar9 + 0x95b) != '\0') ||
          ((char)param_1[param_6 * 0x2a5 + 599] != '\0')) ||
         (*(char *)((int)param_1 + iVar9 + 0x95d) != '\0')) {
        *param_5 = 1;
        iVar2 = (*(code *)param_1[3])(param_1[4],param_1 + param_6 * 0x2a5 + 0x34);
        if (iVar2 != 0) goto LAB_0005b412;
      }
    }
    else if (iVar7 == 2) {
      if (param_1[0x24e] == 0x2a) {
        *(short *)(param_1 + 0x1d8) = (short)iVar8;
        memcpy((void *)((int)param_1 + 0x55f),param_2,param_3);
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f8) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f9) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fa) = 0;
        *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fb) = 0;
      }
      param_1[0x58a] = param_1[0x58a] | 0x20;
      return 0;
    }
    if (local_2c == 0) {
      FUN_0009a184(auStack_48,local_4c);
    }
    else if (local_4c != 0) {
      FUN_00099f5c(auStack_48,local_50);
    }
    local_50 = 0;
    local_4c = 0;
    iVar2 = FUN_0009a1c8(auStack_48);
    uVar5 = local_2c;
    uVar6 = (iVar8 - iVar2) + local_4c;
    if (uVar6 < 0x20) {
      if (local_2c != 0) {
LAB_0005b582:
        if (local_4c != 0) {
          FUN_00099f5c(auStack_48,local_50,local_4c);
        }
        goto LAB_0005b586;
      }
      local_4c = uVar6;
      FUN_0009a184(auStack_48,uVar6);
      local_50 = uVar5;
      local_4c = uVar5;
    }
    else {
      if (local_2c != 0) goto LAB_0005b582;
      FUN_0009a184(auStack_48);
LAB_0005b586:
      local_50 = 0;
      local_4c = 0;
      FUN_0009a184(auStack_48,iVar8 - iVar2,local_2c & 0xff);
    }
    iVar7 = iVar7 + 1;
    uVar3 = 2;
    uVar4 = *param_5;
  }
  iVar7 = param_6 * 7 + 0x15f8 + (int)param_1;
LAB_0005b2f4:
  param_1[0x583] = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f8) = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15f9) = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fa) = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fb) = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fc) = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fd) = 0;
  *(undefined1 *)((int)param_1 + param_6 * 7 + 0x15fe) = 0;
  (*(code *)param_1[5])(param_1[6],iVar7);
  return iVar2;
}
