// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0001a574、vasprintf、FUN_000194f8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001a654
// 地址：0x1a654
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a654(undefined4 param_1,undefined4 param_2,char *param_3,__gnuc_va_list param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0001a574();
  if (iVar1 == 0) {
    return 0xfffffff4;
  }
  iVar2 = vasprintf((char **)(iVar1 + 4),param_3,param_4);
  if (iVar2 < 1) {
    FUN_000194f8(iVar1);
    uVar3 = 0xffffffea;
    if (iVar2 != 0) {
      return 0xfffffff4;
    }
  }
  else {
    *(int *)(iVar1 + 8) = iVar2 + 1;
    uVar3 = 0;
  }
  return uVar3;
}
