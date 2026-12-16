// 功能：实现 CsrBtMapcRemoveNotiReqHandler：清理、释放相关资源或注销对象；调用 CsrCmnListSearchOffsetAddr、CsrCmnListSearchOffsetUint8、ObexUtilServDeactivateStart、CsrCmnListElementRemove、CsrPmemAlloc，使用字符串 "no mapc notification found"，并访问全局量 DAT_00153471，根据条件分支处理。
// 名称：CsrBtMapcRemoveNotiReqHandler
// 地址：0x156088
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcRemoveNotiReqHandler(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar3 = CsrCmnListSearchOffsetAddr(param_1 + 0x5c,8,param_2 + 4);
  if (iVar3 != 0) {
    iVar6 = iVar3 + 0x10;
    iVar4 = CsrCmnListSearchOffsetUint8(iVar6,8,*(undefined1 *)(param_2 + 0xc));
    if (iVar4 != 0) {
      if (*(int *)(iVar3 + 0x18) == 1) {
        if (*(char *)(param_2 + 0x12) == '\0') {
          *(undefined1 *)(iVar4 + 0xe) = 1;
        }
        else {
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined1 *)(iVar3 + 0xc) = 0;
          *(undefined2 *)(iVar3 + 0xe) = 0;
          ObexUtilServDeactivateStart
                    (*(undefined4 *)(iVar3 + 0x2c),*(undefined1 *)(param_1 + 0x74),
                     *(undefined2 *)(param_1 + 0x76),&DAT_00153471);
          CsrCmnListElementRemove(iVar6,iVar4);
        }
      }
      else {
        CsrCmnListElementRemove(iVar6,iVar4);
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      uVar1 = *(undefined2 *)(param_2 + 0xe);
      *puVar5 = 0x8201;
      puVar5[1] = 0x20;
      CsrSchedMessagePut(uVar1,300,puVar5);
      goto LAB_001560ea;
    }
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"no mapc notification found");
  }
LAB_001560ea:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
