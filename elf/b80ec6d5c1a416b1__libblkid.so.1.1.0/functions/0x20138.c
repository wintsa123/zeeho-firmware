// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00019838、FUN_0001ad84、FUN_0001a574、calloc、FUN_0001ad2c，使用字符串 "PTUUID"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00020138
// 地址：0x20138
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020138(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;

  iVar1 = FUN_00019838();
  if ((*(int *)(iVar1 + 0xc) == 0) && (iVar1 = FUN_0001ad84(param_2,0x10), iVar1 == 0)) {
    iVar1 = FUN_0001a574(param_1,"PTUUID");
    if (iVar1 == 0) {
      uVar3 = 0xfffffff4;
    }
    else {
      *(undefined4 *)(iVar1 + 8) = 0x25;
      pvVar2 = calloc(1,0x25);
      *(void **)(iVar1 + 4) = pvVar2;
      if (pvVar2 != (void *)0x0) {
        FUN_0001ad2c(param_2,pvVar2,0x25);
        return 0;
      }
      uVar3 = 0xfffffff4;
      FUN_000194f8(iVar1,0);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
