// 功能：实现 report_wmm_edca_update：设置、写入或发送数据；调用 _rtw_zmalloc、_rtw_mfree、_rtw_init_listhead、ATOMIC_INC_RETURN、rtw_enqueue_cmd，根据条件分支处理，读写参数对象字段。
// 名称：report_wmm_edca_update
// 地址：0x36c24
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void report_wmm_edca_update(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = _rtw_zmalloc(0x28);
  if (iVar2 != 0) {
    puVar3 = (undefined1 *)_rtw_zmalloc(5);
    if (puVar3 == (undefined1 *)0x0) {
      _rtw_mfree(iVar2,0x28);
    }
    else {
      _rtw_init_listhead(iVar2 + 0x20);
      *(undefined2 *)(iVar2 + 4) = 0xb;
      *(undefined4 *)(iVar2 + 0xc) = 5;
      *(undefined1 **)(iVar2 + 8) = puVar3;
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
      *(undefined2 *)(puVar3 + 2) = 1;
      *puVar3 = 5;
      uVar1 = ATOMIC_INC_RETURN(param_1 + 0x6c0);
      puVar3[1] = uVar1;
      puVar3[4] = 0;
      rtw_enqueue_cmd(param_1 + 0xf70,iVar2);
    }
  }
  return;
}
