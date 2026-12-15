// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d6d0、FUN_4202ddf0、thunk_FUN_4202d33c，使用字符串 "DATA\r "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42016b20
// 地址：0x42016b20
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_42016b20(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_2 + 4) == 0) {
    uVar1 = FUN_4202d6d0(param_1 + 0x18,"DATA\r\n",param_3,param_4);
    return uVar1;
  }
  iVar3 = param_1 + 0x18;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = FUN_4202d6d0(iVar3,"DATA ");
  if (((iVar2 == 0) ||
      (iVar2 = FUN_4202ddf0(param_2,0,iVar3,*(undefined4 *)(param_1 + 0x1c)), iVar2 == 0)) ||
     (iVar2 = FUN_4202d6d0(iVar3,"\r\n"), iVar2 == 0)) {
    thunk_FUN_4202d33c(iVar3,uVar1);
    return 0;
  }
  return 1;
}
