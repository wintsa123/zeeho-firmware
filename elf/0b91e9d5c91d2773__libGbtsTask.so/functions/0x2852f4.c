// 功能：实现 L2CA_CullConfigPtrs：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrPmemFree、__stack_chk_fail，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_CullConfigPtrs
// 地址：0x2852f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_CullConfigPtrs(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_CullConfigPtrs");
  }
  uVar1 = *param_1;
  uVar4 = (uint)uVar1;
  if ((uVar1 & 1) == 0) {
    param_1[6] = uVar1 & 1;
  }
  if ((uVar1 & 2) == 0) {
    param_1[7] = uVar1 & 2;
  }
  uVar5 = uVar4 & 4;
  if ((uVar1 & 4) == 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 8));
    uVar4 = (uint)*param_1;
    *(uint *)(param_1 + 8) = uVar5;
  }
  if ((uVar4 & 8) == 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 10));
    uVar4 = (uint)*param_1;
    param_1[10] = 0;
    param_1[0xb] = 0;
  }
  if ((uVar4 & 0x10) == 0) {
    *(undefined1 *)(param_1 + 0xc) = 0;
  }
  if ((uVar4 & 0x20) == 0) {
    CsrPmemFree(*(undefined4 *)(param_1 + 0xe));
    uVar4 = (uint)*param_1;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  if ((uVar4 & 0x40) == 0) {
    param_1[0x10] = 0;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
