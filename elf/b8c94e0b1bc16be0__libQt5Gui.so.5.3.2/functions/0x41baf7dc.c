// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，根据条件分支处理，返回处理结果。
// 名称：FUN_41baf7dc
// 地址：0x41baf7dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41baf7dc(uint param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;

  uVar1 = (param_1 & 0xff000000) + (param_2 & 0xff000000);
  uVar2 = (param_2 & 0xff0000) + (param_1 & 0xff0000);
  if ((uVar1 < 0xff000000) <= CARRY4(param_1 & 0xff000000,param_2 & 0xff000000)) {
    uVar1 = 0xff000000;
  }
  if (uVar2 < 0xff0001) {
    uVar1 = uVar1 | uVar2;
  }
  else {
    uVar1 = uVar1 | 0xff0000;
  }
  uVar2 = (param_2 & 0xff00) + (param_1 & 0xff00);
  if (uVar2 < 0xff01) {
    uVar1 = uVar1 | uVar2;
  }
  else {
    uVar1 = uVar1 | 0xff00;
  }
  uVar2 = (param_1 & 0xff) + (param_2 & 0xff);
  if (uVar2 < 0x100) {
    uVar1 = uVar1 | uVar2;
  }
  else {
    uVar1 = uVar1 | 0xff;
  }
  uVar2 = param_4 * (param_1 & 0xff00ff) + param_3 * (uVar1 & 0xff00ff);
  uVar1 = param_3 * (uVar1 >> 8 & 0xff00ff) + param_4 * (param_1 >> 8 & 0xff00ff);
  return uVar2 + 0x800080 + (uVar2 >> 8 & 0xff00ff) >> 8 & 0xff00ff |
         uVar1 + 0x800080 + (uVar1 >> 8 & 0xff00ff) & 0xff00ff00;
}
