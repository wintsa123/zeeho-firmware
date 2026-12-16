// 功能：Parameter：写入 Char。
// 名称：writeChar
// 地址：0x13934
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeChar(char) */

undefined4 __thiscall Parameter::writeChar(Parameter *this,char param_1)

{
  if (*(uint *)(this + 8) <= *(int *)(this + 0x10) + 1U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeChar",0x7a,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(char *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return 0;
}
