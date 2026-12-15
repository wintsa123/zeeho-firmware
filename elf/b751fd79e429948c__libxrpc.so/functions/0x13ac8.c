// 功能：Parameter：写入 Uint。
// 名称：writeUint
// 地址：0x13ac8
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeUint(unsigned int) */

undefined4 __thiscall Parameter::writeUint(Parameter *this,uint param_1)

{
  if (*(uint *)(this + 8) <= *(int *)(this + 0x10) + 4U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeUint",0xa0,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(uint *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 4;
  return 0;
}
