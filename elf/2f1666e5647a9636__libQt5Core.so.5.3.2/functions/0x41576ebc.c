// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41573754、FUN_4157372a、FUN_415736dc、realpath、FUN_414d7bbc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41576ebc
// 地址：0x41576ebc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41576ebc(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  char *__ptr;
  int *piVar2;
  undefined4 uStack_20;
  int local_1c;

  uStack_20 = param_1;
  local_1c = param_2;
  iVar1 = FUN_41573754(param_2);
  if ((iVar1 == 0) && (iVar1 = FUN_4157372a(param_2), iVar1 == 0)) {
    FUN_415736dc(&local_1c,param_2);
    __ptr = realpath((char *)(*(int *)(local_1c + 0xc) + local_1c),(char *)0x0);
    FUN_414d7bbc(&local_1c);
    if (__ptr != (char *)0x0) {
      *param_3 = *param_3 | 0x400000;
      param_3[1] = param_3[1] | 0x400000;
      FUN_414dac1c(&local_1c,__ptr,0xffffffff);
      QDir::cleanPath((QString *)&uStack_20);
      FUN_414d7bdc(&local_1c);
      free(__ptr);
      FUN_41573570(param_1,&uStack_20);
      FUN_414d7bdc(&uStack_20);
      return param_1;
    }
    piVar2 = __errno_location();
    if (*piVar2 == 2) {
      *param_3 = *param_3 | 0x400000;
      param_3[1] = param_3[1] & 0xffbfffff;
      FUN_41573550(param_1);
      return param_1;
    }
  }
  FUN_41577ccc(param_1,param_2);
  return param_1;
}
