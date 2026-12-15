// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 __isoc99_sscanf、strtoul，使用字符串 "M%hu.%hu.%hu%n"，并访问全局量 DAT_41e6307c，根据条件分支处理。
// 名称：FUN_41dd98a4
// 地址：0x41dd98a4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd98a4(undefined4 *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  char *__nptr;
  bool bVar8;
  ushort local_22;
  ushort local_20;
  ushort local_1e;
  char *local_1c;

  pcVar6 = (char *)*param_1;
  __nptr = pcVar6 + (*pcVar6 == ',');
  bVar2 = pcVar6[*pcVar6 == ','];
  uVar7 = (uint)bVar2;
  if (uVar7 == 0x4a) {
    *(undefined4 *)(&DAT_41e6307c + param_2 * 0x28) = 1;
    if (9 < (byte)__nptr[1] - 0x30) {
      return 0;
    }
    __nptr = __nptr + 1;
  }
  else {
    if (9 < uVar7 - 0x30) {
      iVar5 = param_2 * 0x28;
      if (uVar7 == 0x4d) {
        *(undefined4 *)(&DAT_41e6307c + iVar5) = 2;
        iVar4 = __isoc99_sscanf(__nptr,"M%hu.%hu.%hu%n",&DAT_41e63080 + param_2 * 10,
                                iVar5 + 0x41e63082,&DAT_41e63084 + param_2 * 0x14,&local_1c);
        if (iVar4 != 3) {
          return 0;
        }
        if (0xb < (ushort)(*(short *)(&DAT_41e63080 + param_2 * 10) - 1U)) {
          return 0;
        }
        if (4 < (ushort)(*(short *)((int)&DAT_41e63080 + iVar5 + 2) - 1U)) {
          return 0;
        }
        if (6 < (ushort)(&DAT_41e63084)[param_2 * 0x14]) {
          return 0;
        }
        __nptr = local_1c + (int)__nptr;
      }
      else {
        if (uVar7 != 0) {
          return 0;
        }
        *(undefined4 *)(&DAT_41e6307c + iVar5) = 2;
        if (iVar5 == 0) {
          DAT_41e63084 = 0;
          DAT_41e63080 = 0x20003;
        }
        else {
          (&DAT_41e63084)[param_2 * 0x14] = (ushort)bVar2;
          (&DAT_41e63080)[param_2 * 10] = 0x1000b;
        }
      }
      goto LAB_41dd9906;
    }
    *(undefined4 *)(&DAT_41e6307c + param_2 * 0x28) = 0;
  }
  uVar3 = strtoul(__nptr,&local_1c,10);
  bVar8 = __nptr <= local_1c;
  if (local_1c != __nptr) {
    bVar8 = 0x16d < uVar3;
  }
  if (bVar8) {
    return 0;
  }
  if (*(int *)(&DAT_41e6307c + param_2 * 0x28) == 1 && uVar3 == 0) {
    return 0;
  }
  (&DAT_41e63084)[param_2 * 0x14] = (short)uVar3;
  __nptr = local_1c;
LAB_41dd9906:
  cVar1 = *__nptr;
  local_1c = (char *)(uint)(cVar1 != '/');
  if (cVar1 == '\0') {
    local_1c = (char *)0x0;
  }
  if (cVar1 == ',') {
    local_1c = (char *)0x0;
  }
  if (local_1c != (char *)0x0) {
    return 0;
  }
  if (cVar1 == '/') {
    cVar1 = __nptr[1];
    if (cVar1 == '\0') {
      return 0;
    }
    local_20 = 0;
    local_1e = 0;
    local_22 = 2;
    __isoc99_sscanf(__nptr + (cVar1 == '-') + 1,"%hu%n:%hu%n:%hu%n",&local_22,&local_1c,&local_20,
                    &local_1c,&local_1e,&local_1c);
    uVar7 = (uint)local_20;
    iVar5 = uVar7 * 0x3c;
    if (cVar1 == '-') {
      uVar7 = 0xffffffff;
    }
    if (cVar1 != '-') {
      uVar7 = 1;
    }
    __nptr = local_1c + (int)(__nptr + (cVar1 == '-') + 1);
    *(uint *)(&DAT_41e63088 + param_2 * 0x28) =
         uVar7 * ((uint)local_22 * 0xe10 + iVar5 + (uint)local_1e);
  }
  else {
    *(undefined4 *)(&DAT_41e63088 + param_2 * 0x28) = 0x1c20;
  }
  *(undefined4 *)(&DAT_41e63098 + param_2 * 0x28) = 0xffffffff;
  *param_1 = __nptr;
  return 1;
}
