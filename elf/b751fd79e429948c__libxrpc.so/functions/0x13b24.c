// 功能：Parameter：写入 Long。
// 名称：writeLong
// 地址：0x13b24
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeLong(long) */

undefined4 __thiscall Parameter::writeLong(Parameter *this,long param_1)

{
  uint uVar1;

  uVar1 = *(int *)(this + 0x10) + 4;
  if (*(uint *)(this + 8) <= uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeLong",0xa9,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(long *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(uint *)(this + 0x10) = uVar1;
  return 0;
}
