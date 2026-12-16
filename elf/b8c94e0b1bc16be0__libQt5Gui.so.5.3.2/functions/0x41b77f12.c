// 功能：实现 definitionSize：检查条件或比较数据并返回判断结果；调用 QPageSize::definitionSize，操作全局量 DAT_41bef36c、DAT_41bef378，根据条件分支处理，读写参数对象字段。
// 名称：definitionSize
// 地址：0x41b77f12
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::definitionSize(QPageSize::PageSizeId) */

undefined8 QPageSize::definitionSize(int param_1)

{
  undefined4 uVar1;
  undefined4 local_8;

  if (param_1 == 0x1e) {
    uVar1 = 0xbf800000;
    local_8 = 0xbf800000;
  }
  else if (*(int *)(&DAT_41bef36c + param_1 * 0x28) == 0) {
    local_8 = (&DAT_41bef378)[param_1 * 10];
    uVar1 = (&DAT_41bef37c)[param_1 * 10];
  }
  else {
    local_8 = (&DAT_41bef380)[param_1 * 10];
    uVar1 = (&DAT_41bef384)[param_1 * 10];
  }
  return CONCAT44(uVar1,local_8);
}
