// 功能：实现 getContentsMargins：查询、读取或获取所需数据；调用 QGraphicsLayout::getContentsMargins、FUN_419630f0，返回处理结果。
// 名称：getContentsMargins
// 地址：0x41962bc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLayout::getContentsMargins(float*, float*, float*, float*) const */

void __thiscall
QGraphicsLayout::getContentsMargins
          (QGraphicsLayout *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_419630f0(*(undefined4 *)(iVar1 + 0x74),iVar1,param_1,0x4e);
  FUN_419630f0(*(undefined4 *)(iVar1 + 0x78),iVar1,param_2,0x4f);
  FUN_419630f0(*(undefined4 *)(iVar1 + 0x7c),iVar1,param_3,0x50);
  FUN_419630f0(*(undefined4 *)(iVar1 + 0x80),iVar1,param_4,0x51,param_3);
  return;
}
