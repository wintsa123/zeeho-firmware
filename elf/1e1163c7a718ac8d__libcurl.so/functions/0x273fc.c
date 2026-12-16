// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cdd8、FUN_00056f80、FUN_0001ccf4、FUN_0003e694、FUN_0004afa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000273fc
// 地址：0x273fc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_000273fc(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  char local_11;

  iVar2 = *(int *)(param_1 + 0xc);
  if ((((-1 < (int)((uint)*(byte *)(iVar2 + 0x1b2) << 0x1c)) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0x674) << 0x1b))) ||
      (iVar1 = FUN_0001cdd8(iVar2,1), iVar1 != 0)) ||
     (iVar1 = FUN_00056f80(param_1,iVar2,1), iVar1 == 0)) {
    uVar3 = FUN_0001ccf4(param_1,1,1,&local_11);
    iVar1 = (int)uVar3;
    if ((iVar1 == 0) && (local_11 != '\0')) {
      if (*(char *)(iVar2 + 0x2df) == '!') {
        FUN_0003e694(param_1,(int)((ulonglong)uVar3 >> 0x20),*(undefined4 *)(param_1 + 0xac0),
                     *(undefined4 *)(param_1 + 0xac4));
        FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,1);
      }
      else {
        FUN_0004afa8(param_1,1,*(undefined4 *)(iVar2 + 0x2b0),*(undefined4 *)(iVar2 + 0x2b4),0,
                     0xffffffff);
      }
      *(undefined1 *)(iVar2 + 600) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x2de) = 0;
    }
  }
  return iVar1;
}
