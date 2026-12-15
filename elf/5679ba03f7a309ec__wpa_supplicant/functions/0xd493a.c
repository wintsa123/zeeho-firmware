// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memcpy、free、FUN_000204c8，使用字符串 "Unsupported send_ft_action action %d"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000d493a
// 地址：0xd493a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d493a(int param_1,int param_2,undefined4 *param_3,void *param_4,size_t param_5)

{
  undefined2 uVar1;
  undefined2 *__ptr;
  undefined4 uVar2;
  code *pcVar3;

  if (param_2 == 1) {
    __ptr = malloc(param_5 + 0xe);
    if (__ptr != (undefined2 *)0x0) {
      *__ptr = 0x106;
      *(undefined4 *)(__ptr + 1) = *(undefined4 *)(param_1 + 0x44);
      uVar2 = *param_3;
      __ptr[3] = *(undefined2 *)(param_1 + 0x48);
      uVar1 = *(undefined2 *)(param_3 + 1);
      *(undefined4 *)(__ptr + 4) = uVar2;
      __ptr[6] = uVar1;
      memcpy(__ptr + 7,param_4,param_5);
      pcVar3 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x114);
      if (pcVar3 == (code *)0x0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = (*pcVar3)(*(undefined4 *)(param_1 + 0x128),*(undefined4 *)(param_1 + 0x104),0,
                          param_1 + 0xdc,(undefined4 *)(param_1 + 0x44),param_1 + 0xdc,__ptr,
                          param_5 + 0xe,0);
      }
      free(__ptr);
      return uVar2;
    }
  }
  else {
    FUN_000204c8(5,"Unsupported send_ft_action action %d",param_2);
  }
  return 0xffffffff;
}
