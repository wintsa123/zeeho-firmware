// 功能：功能未能确认；在 .text 按 Thumb 复核，保留停止前的可见路径，正文不完整。
// 名称：FUN_00012d00
// 地址：0x12d00
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x00012dc4) */
/* WARNING: Removing unreachable block (ram,0x00012dc0) */

void FUN_00012d00(undefined4 *param_1,undefined4 *param_2)

{
  void *__dest;
  undefined4 uVar1;
  void *__src;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  uint uVar4;
  size_t __n;
  undefined4 unaff_r7;
  int unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 extraout_r12;
  undefined1 uVar5;
  byte bVar6;
  undefined1 auStack_90 [128];

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  std::__cxx11::string::string((string *)(param_1 + 3),(string *)(param_2 + 3));
  std::__cxx11::string::string((string *)(param_1 + 9),(string *)(param_2 + 9));
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  std::__cxx11::string::string((string *)(param_1 + 0x12),(string *)(param_2 + 0x12));
  std::__cxx11::string::string((string *)(param_1 + 0x18),(string *)(param_2 + 0x18));
  std::__cxx11::string::string((string *)(param_1 + 0x1e),(string *)(param_2 + 0x1e));
  param_1[0x24] = param_2[0x24];
  uVar4 = param_2[0x26] - param_2[0x25];
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  __dest = (void *)0x0;
  if ((int)uVar4 >> 2 != 0) {
    if (0x1fffffff < (uint)((int)uVar4 >> 2)) {
      std::__throw_bad_alloc();
    }
    __dest = operator_new(uVar4);
  }
  param_1[0x25] = __dest;
  param_1[0x26] = __dest;
  param_1[0x27] = uVar4 + (int)__dest;
  __src = (void *)param_2[0x25];
  pvVar3 = (void *)param_2[0x26];
  bVar6 = pvVar3 <= __src;
  uVar5 = __src == pvVar3;
  __n = (int)pvVar3 - (int)__src;
  if (!(bool)uVar5) {
    __dest = memmove(__dest,__src,__n);
  }
  param_1[0x26] = (int)__dest + __n;
  uVar1 = std::__cxx11::string::string((string *)(param_1 + 0x28),(string *)(param_2 + 0x28));
                    /* WARNING: Could not recover jumptable at 0x00012db8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if ((bool)uVar5) {
    (*(code *)(unaff_r8 + (int)param_1 * 4 + (uint)bVar6))();
    return;
  }
  param_1[1] = uVar1;
  param_1[2] = param_2 + 0x2e;
  param_1[3] = extraout_r2;
  param_1[4] = extraout_r3;
  param_1[5] = param_1;
  param_1[6] = param_2;
  param_1[7] = __n;
  param_1[8] = unaff_r7;
  param_1[9] = unaff_r8;
  param_1[10] = unaff_r9;
  param_1[0xb] = unaff_r10;
  param_1[0xc] = extraout_r12;
  param_1[0xd] = auStack_90 + 0x80;
  param_1[0xe] = 0x12db5;
  param_1[0xf] = 0x12dc4;
                    /* WARNING: Could not recover jumptable at 0x00012dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Could not recover jumptable at 0x00012dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
