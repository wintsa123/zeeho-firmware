// 功能：创建 QRinput 数据块：校验模式/数据后分配结构并复制内容，失败置 errno 0x16。
// 名称：FUN_41ea8ee8
// 地址：0x41ea8ee8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ea8ee8(undefined4 param_1,size_t param_2,void *param_3)

{
  int iVar1;
  int *piVar2;
  void *__dest;
  undefined4 *__ptr;

  iVar1 = QRinput_check();
  if (iVar1 == 0) {
    __ptr = malloc(0x14);
    if (__ptr == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    *__ptr = param_1;
    __ptr[1] = param_2;
    if (0 < (int)param_2) {
      __dest = malloc(param_2);
      __ptr[2] = __dest;
      if (__dest == (void *)0x0) {
        free(__ptr);
        goto LAB_41ea8efe;
      }
      memcpy(__dest,param_3,param_2);
    }
    __ptr[3] = 0;
    __ptr[4] = 0;
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
LAB_41ea8efe:
    __ptr = (undefined4 *)0x0;
  }
  return __ptr;
}
