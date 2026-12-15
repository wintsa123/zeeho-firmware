// 功能：实现 att_read_by_group_type_cfm：查询、读取或获取所需数据；调用 block、ap_is_log_enable、get_log_level、__android_log_print、CsrPmemAlloc，操作全局量 DAT_002fd634，根据条件分支处理，读写参数对象字段。
// 名称：att_read_by_group_type_cfm
// 地址：0x27c1b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_read_by_group_type_cfm
               (undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,0x31f3a8,0x31f38c,param_4,param_5);
  }
  __s = (void *)CsrPmemAlloc(0x14);
  puVar3 = memset(__s,0,0x14);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[1] = param_1;
  puVar3[3] = param_3;
  puVar3[4] = (short)param_4;
  puVar3[5] = param_5;
  puVar3[6] = param_6;
  *(undefined4 *)(puVar3 + 8) = param_7;
  *puVar3 = 0x991;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
