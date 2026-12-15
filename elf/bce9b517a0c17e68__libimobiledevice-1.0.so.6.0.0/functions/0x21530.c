// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 preboard_receive_with_timeout、plist_free、free、FUN_00022bb8，操作全局量 LAB_00021566，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021530
// 地址：0x21530
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00021530(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_14;

  piVar1 = (int *)*param_1;
  iVar2 = 0;
  if (piVar1 == (int *)0x0) {
LAB_00021566:
    iVar2 = *(int *)(iVar2 + 4);
  }
  else {
    iVar2 = *piVar1;
    while (iVar2 != 0) {
      local_14 = 0;
      iVar2 = preboard_receive_with_timeout(piVar1,&local_14,1000);
      if (iVar2 != -6) {
        if (iVar2 != 0) {
          plist_free(local_14);
          (*(code *)param_1[1])(0,param_1[2]);
          iVar2 = *param_1;
          goto LAB_00021566;
        }
        (*(code *)param_1[1])(local_14,param_1[2]);
        plist_free(local_14);
      }
      piVar1 = (int *)*param_1;
      iVar2 = 0;
      if (piVar1 == (int *)0x0) goto LAB_00021566;
      iVar2 = *piVar1;
    }
    iVar2 = piVar1[1];
  }
  if (iVar2 == 0) {
    free(param_1);
    return 0;
  }
  FUN_00022bb8();
  *(undefined4 *)(*param_1 + 4) = 0;
  free(param_1);
  return 0;
}
