// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00036c28，操作全局量 UNK_0003bc8f、UNK_0003bc7f，根据条件分支处理，包含循环遍历。
// 名称：FUN_000290ac
// 地址：0x290ac
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_000290ac(void *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  memset(param_1,0,300);
  if (param_4 == 0) {
    if (param_2 != 16000 && (param_2 != 8000 && param_2 != 12000)) {
      return 0xffffffff;
    }
    if ((param_3 != 8000 && param_3 != 12000) &&
       (param_3 != 48000 && (param_3 != 16000 && param_3 != 24000))) {
      return 0xffffffff;
    }
    *(int *)((int)param_1 + 0x124) =
         (int)(char)(&UNK_0003bc8f)
                    [(((int)((param_2 >> 0xc) - (uint)(16000 < param_2)) >> (uint)(24000 < param_2))
                     + -1) * 5 +
                     ((int)((param_3 >> 0xc) - (uint)(16000 < param_3)) >> (uint)(24000 < param_3))]
    ;
  }
  else {
    if ((param_2 != 8000 && param_2 != 12000) &&
       (param_2 != 48000 && (param_2 != 16000 && param_2 != 24000))) {
      return 0xffffffff;
    }
    if (param_3 != 16000 && (param_3 != 8000 && param_3 != 12000)) {
      return 0xffffffff;
    }
    *(int *)((int)param_1 + 0x124) =
         (int)(char)(&UNK_0003bc7f)
                    [(((int)((param_2 >> 0xc) - (uint)(16000 < param_2)) >> (uint)(24000 < param_2))
                     + -1) * 3 +
                     ((int)((param_3 >> 0xc) - (uint)(16000 < param_3)) >> (uint)(24000 < param_3))]
    ;
  }
  *(int *)((int)param_1 + 0x11c) = param_2 / 1000;
  *(int *)((int)param_1 + 0x120) = param_3 / 1000;
  *(int *)((int)param_1 + 0x10c) = (param_2 / 1000) * 10;
  if (param_2 < param_3) {
    if (param_3 == param_2 * 2) {
      iVar1 = 0xe;
      iVar4 = 0;
      *(undefined4 *)((int)param_1 + 0x108) = 1;
    }
    else {
      iVar1 = 0xf;
      iVar4 = 1;
      *(undefined4 *)((int)param_1 + 0x108) = 2;
    }
    goto LAB_00029246;
  }
  if (param_2 <= param_3) {
    iVar1 = 0xe;
    iVar4 = 0;
    *(undefined4 *)((int)param_1 + 0x108) = 0;
    goto LAB_00029246;
  }
  uVar2 = 3;
  *(undefined4 *)((int)param_1 + 0x108) = 3;
  if (param_2 * 3 == param_3 * 4) {
    iVar3 = 0xfc;
LAB_000292fe:
    *(undefined4 *)((int)param_1 + 0x118) = uVar2;
    uVar2 = 0x12;
  }
  else {
    if (param_3 * 3 == param_2 * 2) {
      iVar3 = 0xc4;
      uVar2 = 2;
      goto LAB_000292fe;
    }
    if (param_3 * 2 == param_2) {
      iVar3 = 0xf0;
      *(undefined4 *)((int)param_1 + 0x118) = 1;
      uVar2 = 0x18;
    }
    else if (param_3 * 3 == param_2) {
      iVar3 = 0x1b0;
      *(undefined4 *)((int)param_1 + 0x118) = 1;
      uVar2 = 0x24;
    }
    else if (param_3 * 4 == param_2) {
      iVar3 = 0x118;
      *(undefined4 *)((int)param_1 + 0x118) = 1;
      uVar2 = 0x24;
    }
    else {
      if (param_3 * 6 != param_2) {
        return 0xffffffff;
      }
      iVar3 = 0x15c;
      *(undefined4 *)((int)param_1 + 0x118) = 1;
      uVar2 = 0x24;
    }
  }
  *(undefined4 *)((int)param_1 + 0x114) = uVar2;
  iVar1 = 0xe;
  iVar4 = 0;
  *(undefined4 *)((int)param_1 + 0x128) = *(undefined4 *)((int)&__DT_PLTGOT + iVar3);
LAB_00029246:
  iVar1 = FUN_00036c28(param_2 << iVar1,param_3);
  iVar1 = iVar1 * 4;
  *(int *)((int)param_1 + 0x110) = iVar1;
  if (param_2 << iVar4 <=
      (int)((int)((ulonglong)((longlong)iVar1 * (longlong)param_3) >> 0x20) * 0x10000 +
           ((uint)((longlong)iVar1 * (longlong)param_3) >> 0x10))) {
    return 0;
  }
  do {
    iVar1 = iVar1 + 1;
  } while ((int)(((uint)((longlong)iVar1 * (longlong)param_3) >> 0x10) +
                (int)((ulonglong)((longlong)iVar1 * (longlong)param_3) >> 0x20) * 0x10000) <
           param_2 << iVar4);
  *(int *)((int)param_1 + 0x110) = iVar1;
  return 0;
}
