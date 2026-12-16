// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015b568、FUN_0015b5b4、FUN_0015bf68、__stack_chk_fail，操作全局量 LAB_0015c062、LAB_0015c060，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015c020
// 地址：0x15c020
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015c020(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  if ((*(int *)(param_1 + 0x1c) << 0xf < 0) && (cVar1 = *(char *)(param_1 + 0xcf), cVar1 != -1)) {
    if (cVar1 == '\x04') {
      if (*(char *)(param_1 + 0xf) == '\a') {
        iVar4 = FUN_0015b568(param_3);
        if (iVar4 != 0) {
          *(undefined1 *)(param_1 + 0xcf) = 0;
          if ((param_2 == 3) && (iVar4 = FUN_0015b5b4(param_3), iVar4 != 0)) {
            bVar3 = false;
            *(undefined1 *)(param_1 + 0xd0) = 1;
          }
          else {
            bVar3 = false;
            *(undefined1 *)(param_1 + 0xd0) = 0;
          }
          goto LAB_0015c062;
        }
        goto LAB_0015c060;
      }
    }
    else if (cVar1 == '\x03') {
      FUN_0015bf68(param_1,0xff,0,1,param_3);
      goto LAB_0015c060;
    }
    bVar3 = cVar1 == '\x02';
  }
  else {
LAB_0015c060:
    bVar3 = false;
  }
LAB_0015c062:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
