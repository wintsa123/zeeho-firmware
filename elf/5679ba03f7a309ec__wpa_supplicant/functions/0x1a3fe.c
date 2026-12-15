// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000252ba、strncmp、FUN_0001f814、FUN_0001f8f2、FUN_000204c8，使用字符串 "P2P-"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001a3fe
// 地址：0x1a3fe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a3fe(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  int *__ptr;
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  __ptr = (int *)FUN_000252ba(0x30);
  if (__ptr != (int *)0x0) {
    iVar1 = strncmp(param_4,"P2P-",4);
    if (iVar1 == 0) {
      param_4 = param_4 + 4;
      *(undefined1 *)((int)__ptr + 0x2e) = 1;
    }
    iVar1 = FUN_0001f814(param_4,__ptr + 2);
    if (iVar1 == 0) {
      if (param_4[0x11] == '-') {
        pcVar3 = param_4 + 0x12;
        iVar1 = FUN_0001f8f2(pcVar3,(int)__ptr + 0xe,0x20);
        if ((iVar1 == 0) && (param_4[0x52] == '\0')) {
          iVar1 = *(int *)(param_2 + 0x2b0);
          __ptr[1] = param_2 + 0x2b0;
          *__ptr = iVar1;
          *(int **)(iVar1 + 4) = __ptr;
          *(int **)(param_2 + 0x2b0) = __ptr;
          return 0;
        }
        pcVar2 = "Line %d: Invalid psk_list PSK \'%s\'";
      }
      else {
        pcVar2 = "Line %d: Invalid psk_list \'%s\'";
        pcVar3 = param_4 + 0x11;
      }
    }
    else {
      pcVar2 = "Line %d: Invalid psk_list address \'%s\'";
      pcVar3 = param_4;
    }
    FUN_000204c8(5,pcVar2,param_3,pcVar3);
    free(__ptr);
  }
  return 0xffffffff;
}
