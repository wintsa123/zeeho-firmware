// 功能：实现 sizePoints：检查条件或比较数据并返回判断结果；调用 QPageSize::sizePoints，操作全局量 DAT_41bef374、DAT_41bef370，根据条件分支处理，读写参数对象字段。
// 名称：sizePoints
// 地址：0x41b77f84
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageSize::sizePoints(QPageSize::PageSizeId) */

void __thiscall QPageSize::sizePoints(QPageSize *this,int param_2)

{
  undefined4 uVar1;

  if (param_2 == 0x1e) {
    uVar1 = 0xffffffff;
    *(undefined4 *)this = 0xffffffff;
  }
  else {
    uVar1 = (&DAT_41bef374)[param_2 * 10];
    *(undefined4 *)this = (&DAT_41bef370)[param_2 * 10];
  }
  *(undefined4 *)(this + 4) = uVar1;
  return;
}
