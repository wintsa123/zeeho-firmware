// 功能：内部函数：作为内部辅助例程执行数据处理；调用 opendir、readdir、closedir，操作全局量 LAB_00018286，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001826c
// 地址：0x1826c
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001826c(char *param_1)

{
  DIR *__dirp;
  dirent *pdVar1;
  undefined4 uVar2;

  __dirp = opendir(param_1);
  if (__dirp == (DIR *)0x0) {
    return 0;
  }
  do {
    pdVar1 = readdir(__dirp);
    if (pdVar1 == (dirent *)0x0) {
      uVar2 = 0;
      goto LAB_00018286;
    }
  } while (pdVar1->d_name[0] == '.');
  uVar2 = 1;
LAB_00018286:
  closedir(__dirp);
  return uVar2;
}
