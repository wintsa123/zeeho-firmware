// 功能：实现 L2CA_RegisterFixedCidReq：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、memset、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：L2CA_RegisterFixedCidReq
// 地址：0x284db0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CA_RegisterFixedCidReq
               (undefined2 param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  int iVar1;
  void *__s;
  undefined2 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  iVar1 = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x30);
  puVar2 = memset(__s,0,0x30);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"%s","L2CA_RegisterFixedCidReq");
  }
  puVar2[1] = param_1;
  puVar2[2] = param_2;
  puVar2[3] = param_4;
  *puVar2 = 0x50d;
  puVar5 = param_3;
  puVar7 = (undefined4 *)(puVar2 + 4);
  do {
    puVar6 = puVar5 + 4;
    uVar10 = puVar5[1];
    puVar8 = puVar7 + 4;
    uVar9 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar7 = *puVar5;
    puVar7[1] = uVar10;
    puVar7[2] = uVar9;
    puVar7[3] = uVar4;
    puVar5 = puVar6;
    puVar7 = puVar8;
  } while (puVar6 != param_3 + 8);
  *puVar8 = *puVar6;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(L2CAP_IFACEQUEUE,5,puVar2);
  return;
}
