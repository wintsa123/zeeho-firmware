// 功能：实现 rfc_handle_register_req：初始化、分配或创建对象并建立所需关联；调用 rfc_get_reg_server_chan、FUN_00281624、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，操作全局量 LAB_002816e8、LAB_000e87c4，根据条件分支处理，包含循环遍历。
// 名称：rfc_handle_register_req
// 地址：0x2816bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_handle_register_req(int *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  byte bVar9;
  undefined1 uVar10;
  int *piVar11;
  undefined4 uVar12;

  iVar1 = __stack_chk_guard;
  piVar11 = *(int **)(*param_1 + 8);
  bVar9 = 0;
  if (piVar11 == (int *)0x0) {
LAB_002816e8:
    if (*(byte *)(param_2 + 8) < 0x1f) {
      if ((*(byte *)(param_2 + 8) == 0) || (iVar6 = rfc_get_reg_server_chan(param_1), iVar6 != 0)) {
        if (bVar9 == 0) {
          uVar2 = 1;
        }
        else {
          uVar2 = FUN_00281624(param_1);
        }
      }
      else {
        uVar2 = *(undefined1 *)(param_2 + 8);
      }
      puVar5 = (undefined4 *)CsrPmemAlloc(0xc);
      *(undefined1 *)((int)puVar5 + 10) = uVar2;
      iVar7 = *param_1;
      uVar3 = *(undefined2 *)(param_2 + 2);
      uVar8 = *(undefined2 *)(param_2 + 6);
      uVar12 = *(undefined4 *)(iVar7 + 8);
      *(undefined2 *)(puVar5 + 1) = uVar3;
      iVar6 = __stack_chk_guard;
      *(ushort *)(puVar5 + 2) = (ushort)*(byte *)(param_2 + 4);
      *(undefined2 *)((int)puVar5 + 6) = uVar8;
      *puVar5 = uVar12;
      *(undefined4 **)(iVar7 + 8) = puVar5;
      if (iVar1 != iVar6) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      uVar2 = *(undefined1 *)((int)puVar5 + 10);
      uVar10 = 1;
      goto LAB_000e87c4;
    }
  }
  else {
    bVar9 = 0;
    do {
      piVar11 = (int *)*piVar11;
      bVar9 = bVar9 + 1;
    } while (piVar11 != (int *)0x0);
    if (bVar9 < 0x1e) goto LAB_002816e8;
  }
  uVar8 = *(undefined2 *)(param_2 + 6);
  uVar10 = 0;
  uVar3 = *(undefined2 *)(param_2 + 2);
  uVar2 = 0;
LAB_000e87c4:
  iVar1 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(8);
  *(undefined1 *)((int)puVar4 + 3) = 0;
  iVar6 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 3) = 0;
  *(undefined1 *)((int)puVar4 + 7) = 0;
  *(undefined1 *)(puVar4 + 2) = uVar2;
  puVar4[1] = uVar3;
  puVar4[3] = uVar8;
  *(undefined1 *)((int)puVar4 + 5) = uVar10;
  *puVar4 = 0x681;
  if (iVar1 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(uVar3,6,puVar4);
  return;
}
