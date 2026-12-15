// 功能：实现 childrenList：处理相关业务逻辑；调用 QGraphicsItemPrivate::childrenList，根据条件分支处理，返回处理结果。
// 名称：childrenList
// 地址：0x419558fa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItemPrivate::childrenList() */

void QGraphicsItemPrivate::childrenList(void)

{
  int *in_r0;
  int in_r1;
  int iVar1;

  if (*(char *)(in_r1 + 0xaa) < '\0') {
    iVar1 = *(int *)(in_r1 + 0xb4);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -8;
    }
    *in_r0 = iVar1;
    in_r0[1] = in_r1 + 0x44;
    in_r0[2] = (int)children_append;
    in_r0[3] = (int)children_count;
    in_r0[4] = (int)children_at;
    in_r0[5] = (int)children_clear;
  }
  else {
    *in_r0 = 0;
    in_r0[1] = 0;
    in_r0[2] = 0;
    in_r0[3] = 0;
    in_r0[4] = 0;
    in_r0[5] = 0;
  }
  in_r0[6] = 0;
  in_r0[7] = 0;
  return;
}
