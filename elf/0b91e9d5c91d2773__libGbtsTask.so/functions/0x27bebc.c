// 功能：实现 att_find_info_cfm：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：att_find_info_cfm
// 地址：0x27bebc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00279316) */

void att_find_info_cfm(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
                      uint *param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x20);
  puVar3 = memset(__s,0,0x20);
  puVar3[2] = param_2;
  puVar3[1] = param_1;
  puVar3[3] = param_3;
  *puVar3 = 0x98b;
  if (param_4 == 1) {
    *(uint *)(puVar3 + 6) = (uint)(ushort)*param_5;
    *(undefined4 *)(puVar3 + 8) = 0x1000;
    *(undefined4 *)(puVar3 + 10) = 0x80000080;
    *(undefined4 *)(puVar3 + 0xc) = 0x5f9b34fb;
  }
  else if (param_4 == 2) {
    *(uint *)(puVar3 + 6) = *param_5;
    *(uint *)(puVar3 + 8) = param_5[1];
    *(uint *)(puVar3 + 10) = param_5[2];
    *(uint *)(puVar3 + 0xc) = param_5[3];
    if ((((*param_5 & 0xffff0000) == 0) && (param_5[1] == 0x1000)) && (param_5[2] == 0x80000080)) {
      if (param_5[3] == 0x5f9b34fb) {
        param_4 = 1;
      }
      else {
        param_4 = 2;
      }
    }
  }
  iVar2 = __stack_chk_guard;
  puVar3[4] = (short)param_4;
  puVar3[0xe] = param_6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut();
  return;
}
