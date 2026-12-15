// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_41012980、malloc、FUN_41010b3c、FUN_41012330、FUN_41013380，使用字符串 "lastp != NULL"，根据条件分支处理，包含循环遍历。
// 名称：FUN_41004468
// 地址：0x41004468
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41004468(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  void *pvVar4;

  if (param_1 == (undefined4 *)0x0) {
    iVar3 = FUN_41012980(param_2);
    pvVar4 = malloc(iVar3 + 0xd);
    if (pvVar4 != (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_41010b3c("lastp != NULL","dl-load.c",0x1af,"add_name_to_object");
    }
  }
  else {
    while( true ) {
      iVar3 = FUN_41012330(param_2,*param_1);
      if (iVar3 == 0) {
        return;
      }
      if ((undefined4 *)param_1[1] == (undefined4 *)0x0) break;
      param_1 = (undefined4 *)param_1[1];
    }
    iVar3 = FUN_41012980(param_2);
    puVar1 = malloc(iVar3 + 0xd);
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = FUN_41013380(puVar1 + 3,param_2,iVar3 + 1);
      puVar1[2] = 0;
      *puVar1 = uVar2;
      puVar1[1] = 0;
      param_1[1] = puVar1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  _dl_signal_error(0xc,param_2,0,"cannot allocate name record");
}
