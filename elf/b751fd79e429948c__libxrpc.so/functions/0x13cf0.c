// 功能：Parameter：读取 Bool。
// 名称：readBool
// 地址：0x13cf0
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readBool(bool*) */

undefined4 __thiscall Parameter::readBool(Parameter *this,bool *param_1)

{
  uint uVar1;

  uVar1 = *(int *)(this + 0xc) + 1;
  if (*(uint *)(this + 0x10) < uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readBool",0xd6,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *param_1 = *(bool *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(uint *)(this + 0xc) = uVar1;
  return 0;
}
