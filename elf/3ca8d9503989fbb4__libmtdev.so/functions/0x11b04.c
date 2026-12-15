// 功能：实现 mtdev_open：初始化、分配或创建对象并建立所需关联；调用 mtdev_init、mtdev_configure、mtdev_close，根据条件分支处理，返回处理结果。
// 名称：mtdev_open
// 地址：0x11b04
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

int mtdev_open(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  uVar1 = param_2 >> 0x1f;
  if (param_1 == 0) {
    uVar1 = 1;
  }
  iVar2 = -0x16;
  if (((uVar1 == 0) && (iVar2 = mtdev_init(), iVar2 == 0)) &&
     (iVar2 = mtdev_configure(param_1,param_2), iVar2 == 0)) {
    return 0;
  }
  mtdev_close(param_1);
  return iVar2;
}
