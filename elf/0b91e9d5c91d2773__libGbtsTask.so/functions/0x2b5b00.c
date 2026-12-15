// 功能：实现 CsrMblkMallocCreateMeta：初始化、分配或创建对象并建立所需关联；调用 CsrMblkPmallocNew、memcpy、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrMblkMallocCreateMeta
// 地址：0x2b5b00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkMallocCreateMeta(undefined4 *param_1,undefined4 param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  *param_1 = 0;
  iVar2 = CsrMblkPmallocNew(1,param_4,param_2,0);
  if (iVar2 != 0) {
    *param_1 = *(undefined4 *)(iVar2 + 0x10);
    memcpy((void *)(iVar2 + 0x18),param_3,param_4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
