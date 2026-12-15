// 功能：Parameter：读取 LongLong。
// 名称：readLongLong
// 地址：0x13f34
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Parameter::readLongLong(long long*) */

undefined4 __thiscall Parameter::readLongLong(Parameter *this,longlong *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = *(int *)(this + 0xc) + 8;
  puVar1 = (undefined4 *)(*(int *)(this + 4) + *(int *)(this + 0xc));
  if (*(uint *)(this + 0x10) < uVar2) {
    LogPrint("<4>[xxxxxxxxxx][%s %s %s %d] BUG: ","","src/Parameter.cpp","readLongLong",0x113,
             "data_ridx + sizeof(*p) <= data_widx\n");
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  uVar3 = puVar1[1];
  *(undefined4 *)param_1 = *puVar1;
  *(undefined4 *)((int)param_1 + 4) = uVar3;
  *(uint *)(this + 0xc) = uVar2;
  return 0;
}
