// 功能：Parameter：写入 Byte。
// 名称：writeByte
// 地址：0x13a10
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeByte(unsigned char) */

undefined4 __thiscall Parameter::writeByte(Parameter *this,uchar param_1)

{
  if (*(uint *)(this + 8) <= *(int *)(this + 0x10) + 1U) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeByte",0x8e,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(uchar *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  return 0;
}
