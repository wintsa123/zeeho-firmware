// 功能：Parameter：写入 Bool。
// 名称：writeBool
// 地址：0x138dc
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::writeBool(bool) */

undefined4 __thiscall Parameter::writeBool(Parameter *this,bool param_1)

{
  uint uVar1;

  uVar1 = *(int *)(this + 0x10) + 1;
  if (*(uint *)(this + 8) <= uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","writeBool",0x71,
             "data_widx + sizeof(*p) < data_size\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *(bool *)(*(int *)(this + 4) + *(int *)(this + 0x10)) = param_1;
  *(uint *)(this + 0x10) = uVar1;
  return 0;
}
