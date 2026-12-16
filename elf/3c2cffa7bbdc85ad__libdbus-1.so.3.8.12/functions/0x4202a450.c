// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202a33c、FUN_42024d38、FUN_42029ff0、FUN_42024d28、FUN_42021888，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202a450
// 地址：0x4202a450
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202a450(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;

  do {
    iVar2 = FUN_4202a33c(param_1);
    if (iVar2 != 0) {
      bVar4 = iVar2 != 2;
      iVar2 = FUN_42024d38(*(undefined4 *)(param_1 + 0xc));
joined_r0x4202a4a8:
      if (iVar2 == 0) {
        return bVar4;
      }
      FUN_42029ff0(param_1);
      return bVar4;
    }
    iVar2 = FUN_42024d28(*(undefined4 *)(param_1 + 0xc));
    iVar1 = FUN_42021888(*(undefined4 *)(iVar2 + 8),*(undefined4 *)(param_1 + 0x20));
    if (iVar1 == 0) {
      FUN_42024d30(*(undefined4 *)(param_1 + 0xc),iVar2);
      iVar2 = FUN_42024d38(*(undefined4 *)(param_1 + 0xc));
      bVar4 = false;
      goto joined_r0x4202a4a8;
    }
    pcVar3 = *(code **)(*(int *)(param_1 + 4) + 0x14);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(param_1);
    }
    FUN_4201933c(*(undefined4 *)(param_1 + 8),iVar2);
  } while( true );
}
