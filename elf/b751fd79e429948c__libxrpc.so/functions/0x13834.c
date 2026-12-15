// 功能：构造 Parameter 对象。
// 名称：Parameter
// 地址：0x13834
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::Parameter(Parameter&) */

Parameter * __thiscall Parameter::Parameter(Parameter *this,Parameter *param_1)

{
  void *__dest;
  undefined4 uVar1;
  size_t __size;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 0xc);
  __size = *(size_t *)(param_1 + 8);
  this[0x14] = (Parameter)0x1;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined ***)this = &PTR__Parameter_00027e50;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)(this + 0x10) = uVar1;
  *(size_t *)(this + 8) = __size;
  __dest = malloc(__size);
  *(void **)(this + 4) = __dest;
  if (__dest == (void *)0x0) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","Parameter",0x48,
             "NULL != data_addr\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  memcpy(__dest,*(void **)(param_1 + 4),__size);
  return this;
}
