// 功能：实现 gattGetGattDb：查询、读取或获取所需数据；调用 get_gatt_by_connId、ap_is_log_enable、get_log_level、__android_log_print、CsrCmnListElementGetFirst，使用字符串 "gatt not found inst"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gattGetGattDb
// 地址：0x2cacb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gattGetGattDb(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;

  iVar1 = __stack_chk_guard;
  iVar3 = get_gatt_by_connId();
  if (iVar3 == 0xff) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"gatt not found inst");
    }
    uVar7 = 0;
  }
  else {
    iVar8 = 0;
    iVar9 = 0;
    iVar3 = *(int *)(gattDataInst + iVar3 * 4);
    piVar4 = (int *)CsrCmnListElementGetFirst(iVar3 + 0x44);
    uVar2 = gattGetDbCount(*(undefined4 *)(iVar3 + 0x38));
    ap_send_le_service_db(*(undefined4 *)(iVar3 + 0x38),0xff,0,0,0,0,uVar2);
    for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      iVar9 = iVar9 + 1;
      ap_send_le_service_db
                (*(undefined4 *)(iVar3 + 0x38),iVar9,0,(int)piVar4 + 0xb,
                 *(undefined1 *)((int)piVar4 + 10),*(undefined2 *)(piVar4 + 7),
                 *(undefined2 *)((int)piVar4 + 0x1e));
      for (piVar5 = (int *)CsrCmnListElementGetFirst(piVar4 + 8); piVar5 != (int *)0x0;
          piVar5 = (int *)*piVar5) {
        iVar8 = iVar8 + 1;
        ap_send_le_charac_db
                  (*(undefined4 *)(iVar3 + 0x38),iVar8,3,*(undefined2 *)(piVar5 + 2),
                   *(undefined1 *)((int)piVar5 + 10),piVar5 + 3,*(undefined1 *)((int)piVar5 + 0xb),
                   *(undefined2 *)(piVar5 + 7));
        for (piVar6 = (int *)CsrCmnListElementGetFirst(piVar5 + 9); piVar6 != (int *)0x0;
            piVar6 = (int *)*piVar6) {
          iVar8 = iVar8 + 1;
          ap_send_le_descriptor_db
                    (*(undefined4 *)(iVar3 + 0x38),iVar8,4,*(undefined2 *)((int)piVar6 + 0x1a),
                     (int)piVar6 + 9,*(undefined1 *)(piVar6 + 2));
        }
      }
    }
    ap_send_le_service_db(*(undefined4 *)(iVar3 + 0x38),0,0,0,0,0,0);
    uVar7 = 1;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
