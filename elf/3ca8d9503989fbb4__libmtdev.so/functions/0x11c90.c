// 功能：实现 mtdev_get：查询、读取或获取所需数据；调用 mtdev_empty、mtdev_fetch_event、mtdev_put_event、mtdev_get_event，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mtdev_get
// 地址：0x11c90
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

int mtdev_get(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_30 [20];

  if (param_4 < 1) {
    param_4 = 0;
  }
  else {
    iVar2 = 0;
    do {
      while (iVar1 = mtdev_empty(param_1), iVar1 != 0) {
        iVar1 = mtdev_fetch_event(param_1,param_2,auStack_30);
        if (iVar1 < 1) {
          if (iVar2 != 0) {
            iVar1 = iVar2;
          }
          return iVar1;
        }
        mtdev_put_event(param_1,auStack_30);
      }
      iVar2 = iVar2 + 1;
      mtdev_get_event(param_1,param_3 + -0x10 + iVar2 * 0x10);
    } while (param_4 != iVar2);
  }
  return param_4;
}
