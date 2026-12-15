// 功能：FUN_0017accc=QRinput_append 的段构造：先 QRinput_check 校验模式与数据，合法则 malloc 0x14 段结构、malloc 并 memcpy 数据字节，初始化 next 链指针，返回段指针（非法时 errno=22）。
// 名称：FUN_0017accc
// 地址：0x17accc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0017accc(undefined4 param_1,size_t param_2,void *param_3)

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
        goto LAB_0017ace2;
      }
      memcpy(__dest,param_3,param_2);
    }
    __ptr[3] = 0;
    __ptr[4] = 0;
  }
  else {
    piVar2 = __errno_location();
    *piVar2 = 0x16;
LAB_0017ace2:
    __ptr = (undefined4 *)0x0;
  }
  return __ptr;
}
