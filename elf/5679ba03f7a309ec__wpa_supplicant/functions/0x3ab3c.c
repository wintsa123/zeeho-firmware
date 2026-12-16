// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a934、FUN_000252ba、FUN_000cab30、free、FUN_000204c8，使用字符串 "dpp-listen"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003ab3c
// 地址：0x3ab3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ab3c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__ptr;
  int iVar1;

  if (*(int *)(param_1 + 0xf8c) == 0) {
    if (*(int *)(param_1 + 0xf94) != 0) {
      FUN_0003a934();
    }
    *(undefined4 *)(param_1 + 0xf94) = param_2;
    __ptr = (undefined4 *)FUN_000252ba(0xc);
    if (__ptr != (undefined4 *)0x0) {
      *__ptr = param_2;
      iVar1 = FUN_000cab30(param_1,param_2,"dpp-listen",0,0x3b055,__ptr);
      if (-1 < iVar1) {
        return 0;
      }
      free(__ptr);
    }
  }
  else {
    FUN_000204c8(2,"DPP: Reject start_listen since dpp_listen_work already exists",param_3,
                 *(int *)(param_1 + 0xf8c),param_1,param_2);
  }
  return 0xffffffff;
}
