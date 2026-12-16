// 功能：实现 CsrBtScMapSecInLevel：处理相关业务逻辑；调用 block，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScMapSecInLevel
// 地址：0x188640
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001886a4) */

void CsrBtScMapSecInLevel(uint param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;

  if ((param_1 & 0x20) == 0) {
    uVar4 = 0x100;
  }
  else {
    uVar4 = 0x102;
  }
  if ((param_1 & 0x40) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 4;
  }
  if ((param_1 & 0x80) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x200;
  }
  if ((param_1 & 0x100) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0x4000;
  }
  *param_2 = uVar4 | (ushort)((param_1 & 0x1f) >> 4) | uVar1 | uVar2 | uVar3;
  return;
}
