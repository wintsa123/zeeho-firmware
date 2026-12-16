// 功能：实现 _IO_free_wbackup_area：清理、释放相关资源或注销对象；调用 free，根据条件分支处理，读写参数对象字段。
// 名称：_IO_free_wbackup_area
// 地址：0x41dbb518
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void _IO_free_wbackup_area(uint *param_1)

{
  void *__ptr;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;

  puVar3 = (undefined4 *)param_1[0x17];
  if ((int)(*param_1 << 0x17) < 0) {
    uVar1 = puVar3[1];
    uVar5 = puVar3[10];
    *param_1 = *param_1 & 0xfffffeff;
    __ptr = (void *)puVar3[2];
    uVar2 = puVar3[8];
    puVar3[1] = uVar5;
    puVar3[10] = uVar1;
    puVar3[8] = __ptr;
    puVar3[2] = uVar2;
    *puVar3 = uVar2;
  }
  else {
    __ptr = (void *)puVar3[8];
  }
  free(__ptr);
  uVar4 = param_1[0x17];
  *(undefined4 *)(uVar4 + 0x20) = 0;
  *(undefined4 *)(uVar4 + 0x24) = 0;
  *(undefined4 *)(uVar4 + 0x28) = 0;
  return;
}
