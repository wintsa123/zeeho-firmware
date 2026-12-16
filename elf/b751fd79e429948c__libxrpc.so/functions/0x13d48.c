// 功能：Parameter：读取 Char。
// 名称：readChar
// 地址：0x13d48
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readChar(char*) */

undefined4 __thiscall Parameter::readChar(Parameter *this,char *param_1)

{
  if (*(uint *)(this + 0x10) < *(int *)(this + 0xc) + 1U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readChar",0xdf,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *param_1 = *(char *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(int *)(this + 0xc) = *(int *)(this + 0xc) + 1;
  return 0;
}
