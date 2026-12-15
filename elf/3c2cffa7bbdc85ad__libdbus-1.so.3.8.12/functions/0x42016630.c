// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d6d0、FUN_4202d858、thunk_FUN_4202d33c，使用字符串 "\r "，并访问全局量 DAT_42032334，根据条件分支处理。
// 名称：FUN_42016630
// 地址：0x42016630
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42016630(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = param_1 + 0x18;
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = FUN_4202d6d0(iVar2,&DAT_42032334);
  if (((iVar1 == 0) ||
      (iVar1 = FUN_4202d858(param_1 + 0x84,0,iVar2,*(undefined4 *)(param_1 + 0x1c)), iVar1 == 0)) ||
     (iVar1 = FUN_4202d6d0(iVar2,"\r\n"), iVar1 == 0)) {
    thunk_FUN_4202d33c(iVar2,uVar3);
    return 0;
  }
  *(undefined **)(param_1 + 0x28) = &DAT_42048d30;
  return 1;
}
