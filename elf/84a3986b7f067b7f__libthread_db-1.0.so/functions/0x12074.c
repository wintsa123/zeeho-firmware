// 功能：实现 td_thr_validate：检查条件或比较数据并返回判断结果；调用 write、FUN_00012d4c、FUN_00011ff0，使用字符串 "td_thr_validate "，并访问全局量 DAT_00025190，根据条件分支处理。
// 名称：td_thr_validate
// 地址：0x12074
// 组件：libthread_db-1.0.so
// 反编译器：Ghidra 12.2

int td_thr_validate(int *param_1)

{
  int iVar1;
  int iVar2;
  char local_11;

  if (DAT_00025190 != 0) {
    write(2,"td_thr_validate\n",0x10);
  }
  iVar1 = *param_1;
  local_11 = '\0';
  iVar2 = *(int *)(iVar1 + 0xec);
  if (iVar2 == 0) {
    iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x16,iVar1 + 0xec);
    if (iVar1 != 0) {
      return 1;
    }
    iVar2 = *(int *)(*param_1 + 0xec);
  }
  iVar1 = FUN_00011ff0(param_1,param_1 + 1,iVar2,&local_11);
  if (iVar1 == 2) {
    iVar1 = *param_1;
    iVar2 = *(int *)(iVar1 + 0xe8);
    if (iVar2 == 0) {
      iVar1 = FUN_00012d4c(*(undefined4 *)(iVar1 + 8),"libpthread.so.0",0x15,iVar1 + 0xe8);
      if (iVar1 != 0) {
        return 1;
      }
      iVar2 = *(int *)(*param_1 + 0xe8);
    }
    iVar1 = FUN_00011ff0(param_1,param_1 + 1,iVar2,&local_11);
    if (((iVar1 == 2) && (local_11 != '\0')) && (param_1[1] == 0)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
