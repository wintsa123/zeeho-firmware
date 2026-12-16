// 功能：Parameter：读取 Float。
// 名称：readFloat
// 地址：0x13f98
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readFloat(float*) */

undefined4 __thiscall Parameter::readFloat(Parameter *this,float *param_1)

{
  uint uVar1;

  uVar1 = *(int *)(this + 0xc) + 4;
  if (*(uint *)(this + 0x10) < uVar1) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readFloat",0x11c,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  *param_1 = *(float *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  *(uint *)(this + 0xc) = uVar1;
  return 0;
}
