// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00066f30、free、FUN_000ac708，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00066f44
// 地址：0x66f44
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void * FUN_00066f44(int param_1,void *param_2)

{
  int iVar1;
  code *pcVar2;

  FUN_00066f30((int)param_2 + 0x70);
  free(*(void **)((int)param_2 + 0x74));
  *(undefined4 *)((int)param_2 + 0x74) = 0;
  iVar1 = FUN_000ac708(param_1,param_2);
  if (iVar1 == 0) {
    if (((*(int *)((int)param_2 + 0x44) != 0) && (*(int *)((int)param_2 + 0x40) != 0)) &&
       (pcVar2 = *(code **)(*(int *)((int)param_2 + 0x40) + 0x2c), pcVar2 != (code *)0x0)) {
      (*pcVar2)(param_1);
    }
    *(undefined4 *)((int)param_2 + 0x48) = 0;
    *(undefined4 *)((int)param_2 + 0x4c) = 0;
    *(undefined4 *)((int)param_2 + 0x50) = 0;
    *(undefined4 *)((int)param_2 + 0x68) = 1;
    *(undefined4 *)((int)param_2 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x76) = 0;
  }
  else {
    free(param_2);
    param_2 = (void *)0x0;
  }
  return param_2;
}
