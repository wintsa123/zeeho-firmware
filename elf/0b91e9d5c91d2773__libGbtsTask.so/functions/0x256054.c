// 功能：实现 SDC_Config_Request：处理相关业务逻辑；调用 block、CsrMemDup、__stack_chk_fail、CsrSchedMessagePut，操作全局量 DAT_0047f334，根据条件分支处理，读写参数对象字段。
// 名称：SDC_Config_Request
// 地址：0x256054
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002574a0) */

void SDC_Config_Request(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 *puVar3;
  bool bVar4;

  iVar2 = __stack_chk_guard;
  if (0x2f < *(ushort *)(param_1 + 4)) {
    DAT_0047f334 = *(ushort *)(param_1 + 4);
  }
  puVar3 = (undefined2 *)CsrMemDup(param_1,8);
  uVar1 = DAT_0047f334;
  bVar4 = iVar2 != __stack_chk_guard;
  *puVar3 = 0x745;
  puVar3[3] = 0;
  puVar3[2] = uVar1;
  if (bVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(puVar3[1],7,puVar3);
  return;
}
