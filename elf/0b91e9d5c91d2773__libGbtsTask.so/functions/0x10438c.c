// 功能：实现 hidd_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、__stack_chk_fail、CsrBtCml2caDisconnectReq_struct，使用字符串 "%s : status %d"，并访问全局量 DAT_0047a838，根据条件分支处理。
// 名称：hidd_disconnect
// 地址：0x10438c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_disconnect(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = __stack_chk_guard;
  if ((DAT_0047a838 == (char *)0x0) || (*DAT_0047a838 != '\x03')) {
    return;
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s : status %d","hidd_disconnect",*DAT_0047a838);
  }
  iVar1 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  if (g_hiddmaininst != 0) {
    if (*(int *)(g_hiddmaininst + 0x48) == 0) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        if (iVar1 == __stack_chk_guard) {
          pcVar3 = "hid profile disconnect fail";
          iVar2 = __stack_chk_guard;
LAB_000dff8c:
          __android_log_print(6,&DAT_002fd634,pcVar3,iVar2);
          return;
        }
        goto LAB_0014bfc6;
      }
    }
    else if (*(int *)(g_hiddmaininst + 0x84) == 6) {
      if (*(int *)(g_hiddmaininst + 100) != 0) {
        CsrBtCml2caDisconnectReq_struct(*(int *)(g_hiddmaininst + 100),0);
        if (iVar1 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_0014bfc6;
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        if (iVar1 == __stack_chk_guard) {
          pcVar3 = "hid profile disconnect fail,state:0x%x";
          iVar2 = *(int *)(g_hiddmaininst + 0x84);
          goto LAB_000dff8c;
        }
        goto LAB_0014bfc6;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0014bfc6:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
