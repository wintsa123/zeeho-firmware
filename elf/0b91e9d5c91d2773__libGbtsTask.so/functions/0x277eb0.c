// 功能：实现 FLOW_DataWriteComplete：设置、写入或发送数据；调用 FUN_00276abc、FUN_00276a6c、timer_start、__stack_chk_fail，操作全局量 LAB_00277ed8、DAT_00276999，根据条件分支处理，读写参数对象字段。
// 名称：FLOW_DataWriteComplete
// 地址：0x277eb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_DataWriteComplete(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x34);
  if (*(char *)(iVar3 + 2) == '\x04') {
    FUN_00276abc(param_1,iVar3,*(char *)(iVar3 + 0x49) + 1U & 0x3f);
    return;
  }
  if (*(char *)(iVar3 + 0x5a) == '\0') {
    cVar2 = *(char *)(iVar3 + 0x5b);
    if (cVar2 == '\0') goto LAB_00277ed8;
    if ((*(int *)(iVar3 + 0x40) == 0) && (*(int *)(iVar3 + 0x3c) == 0)) {
      FUN_00276a6c(param_1,iVar3);
      cVar2 = *(char *)(iVar3 + 0x5b);
    }
  }
  else {
    cVar2 = *(char *)(iVar3 + 0x5b);
    if (cVar2 == '\0') {
      if (((*(int *)(iVar3 + 0x3c) == 0) && (*(int *)(iVar3 + 0x40) == 0)) &&
         (*(int *)(iVar3 + 0xc) != 0)) {
        *(undefined1 *)(iVar3 + 0x5a) = 0;
        timer_start(iVar3 + 0x40,*(int *)(iVar3 + 0xc),&DAT_00276999,0,param_1);
      }
      goto LAB_00277ed8;
    }
  }
  *(char *)(iVar3 + 0x5b) = cVar2 + -1;
LAB_00277ed8:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
