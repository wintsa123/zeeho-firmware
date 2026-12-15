// 功能：实现 rfc_handle_unregister_req：清理、释放相关资源或注销对象；调用 rfc_send_unregister_cfm、__stack_chk_fail、CsrPmemFree，操作全局量 LAB_002817b6，根据条件分支处理，包含循环遍历。
// 名称：rfc_handle_unregister_req
// 地址：0x281764
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_unregister_req(undefined4 *param_1,int param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;

  iVar3 = __stack_chk_guard;
  puVar6 = (undefined2 *)*param_1;
  puVar4 = *(undefined4 **)(puVar6 + 4);
  cVar1 = *(char *)(param_2 + 2);
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = puVar4;
    if (*(char *)((int)puVar4 + 10) == cVar1) {
      puVar5 = (undefined4 *)(puVar6 + 4);
LAB_002817b6:
      uVar2 = *(undefined2 *)((int)puVar4 + 6);
      *puVar5 = *puVar4;
      rfc_send_unregister_cfm(*(undefined2 *)*param_1,*(undefined1 *)(param_2 + 2),uVar2,0);
      if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      CsrPmemFree(puVar4);
      return;
    }
    while (puVar4 = (undefined4 *)*puVar5, puVar4 != (undefined4 *)0x0) {
      if (*(char *)((int)puVar4 + 10) == cVar1) goto LAB_002817b6;
      puVar5 = puVar4;
    }
  }
  rfc_send_unregister_cfm(*puVar6,cVar1,0,0x1008);
  return;
}
