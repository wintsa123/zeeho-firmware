// 功能：实现 __aeabi_idivmod：处理相关业务逻辑；调用 block、FUN_420cfc06，根据条件分支处理。
// 名称：__aeabi_idivmod
// 地址：0x420cfe94
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420cf8e6) */
/* WARNING: Removing unreachable block (ram,0x420cf8ee) */
/* WARNING: Removing unreachable block (ram,0x420cf8f0) */
/* WARNING: Removing unreachable block (ram,0x420cf8f6) */
/* WARNING: Removing unreachable block (ram,0x420cf8fa) */
/* WARNING: Removing unreachable block (ram,0x420cf906) */
/* WARNING: Removing unreachable block (ram,0x420cf908) */
/* WARNING: Removing unreachable block (ram,0x420cf90e) */
/* WARNING: Removing unreachable block (ram,0x420cf838) */
/* WARNING: Removing unreachable block (ram,0x420cf842) */
/* WARNING: Removing unreachable block (ram,0x420cf846) */
/* WARNING: Removing unreachable block (ram,0x420cf886) */
/* WARNING: Removing unreachable block (ram,0x420cf890) */
/* WARNING: Removing unreachable block (ram,0x420cf892) */
/* WARNING: Removing unreachable block (ram,0x420cf89e) */
/* WARNING: Removing unreachable block (ram,0x420cf8a2) */
/* WARNING: Removing unreachable block (ram,0x420cf8a8) */
/* WARNING: Removing unreachable block (ram,0x420cf848) */
/* WARNING: Removing unreachable block (ram,0x420cf862) */
/* WARNING: Removing unreachable block (ram,0x420cf86a) */
/* WARNING: Removing unreachable block (ram,0x420cf876) */
/* WARNING: Removing unreachable block (ram,0x420cf880) */
/* WARNING: Removing unreachable block (ram,0x420cf884) */
/* WARNING: Removing unreachable block (ram,0x420cf8b2) */
/* WARNING: Removing unreachable block (ram,0x420cf970) */
/* WARNING: Removing unreachable block (ram,0x420cf8b4) */
/* WARNING: Removing unreachable block (ram,0x420cf8c0) */
/* WARNING: Removing unreachable block (ram,0x420cf8e0) */
/* WARNING: Removing unreachable block (ram,0x420cf8e4) */
/* WARNING: Removing unreachable block (ram,0x420cf8ba) */

ulonglong __aeabi_idivmod(uint param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if (param_2 != 0) {
    iVar1 = FUN_420cfc06();
    return CONCAT44(param_1 - param_2 * iVar1,iVar1);
  }
  bVar2 = (int)param_1 < 0;
  if (0 < (int)param_1) {
    param_1 = 0;
  }
  if (bVar2) {
    param_1 = 0x80000000;
  }
  return (ulonglong)param_1 & 0xffffffff80000000;
}
