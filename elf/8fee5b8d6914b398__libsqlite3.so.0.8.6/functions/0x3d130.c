// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003ce70、FUN_000274a4、FUN_0002cf84，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003d130
// 地址：0x3d130
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003d130(int *param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int local_1c;

  param_3 = param_3 * 0x10;
  local_1c = 0;
  iVar1 = *(int *)(*param_2 + param_3 + 4);
  cVar2 = *(char *)(*param_2 + param_3 + 0xd);
  if (iVar1 != 0) {
    FUN_0003ce70(*param_1,iVar1,*(undefined1 *)(*param_1 + 0x42),cVar2,&local_1c);
    if (local_1c == 0) {
      cVar2 = *(char *)(param_3 + *param_2 + 0xd);
    }
    else {
      FUN_000274a4(param_1,0xffffffff,local_1c,0xfffffff8);
      cVar2 = *(char *)(param_3 + *param_2 + 0xd);
    }
  }
  if (cVar2 == 'E') {
    FUN_0002cf84(param_1,0x5c,param_4,0,0);
    return;
  }
  return;
}
