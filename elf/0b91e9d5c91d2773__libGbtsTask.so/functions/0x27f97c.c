// 功能：实现 rfc_dequeue_prim：处理相关业务逻辑；调用 rfc_send_upstream_prim、CsrSchedMessagePut、CsrPmemFree、__stack_chk_fail，操作全局量 LAB_0027fa0c，根据条件分支处理，包含循环遍历。
// 名称：rfc_dequeue_prim
// 地址：0x27f97c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rfc_dequeue_prim(int *param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;

  iVar2 = __stack_chk_guard;
  puVar5 = *(undefined4 **)(*param_1 + 0x10);
  if (puVar5 != (undefined4 *)0x0) {
    bVar1 = false;
    uVar8 = 0;
    puVar7 = (undefined4 *)(*param_1 + 0x10);
    do {
      puVar6 = puVar5;
      puVar3 = (ushort *)puVar6[1];
      if (*puVar3 == param_2) {
        if (param_2 == 0x60c) {
          uVar8 = (uint)puVar3[1];
          uVar9 = 0;
        }
        else if (param_2 == 0x687) {
          uVar8 = (uint)puVar3[7];
          bVar1 = true;
          uVar9 = (uint)puVar3[1];
        }
        else if (param_2 == 0x604) {
          uVar9 = 0;
          uVar8 = uVar9;
        }
        else {
          uVar9 = 0;
        }
        if (uVar8 == param_3) {
          *puVar7 = *puVar6;
          if (bVar1) {
            rfc_send_upstream_prim(puVar3,uVar9);
          }
          else {
            CsrSchedMessagePut(RFCOMM_IFACEQUEUE,6,puVar3);
          }
          CsrPmemFree(puVar6);
          uVar4 = 1;
          goto LAB_0027fa0c;
        }
      }
      puVar5 = (undefined4 *)*puVar6;
      puVar7 = puVar6;
    } while ((undefined4 *)*puVar6 != (undefined4 *)0x0);
  }
  uVar4 = 0;
LAB_0027fa0c:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
