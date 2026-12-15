// 功能：实现 hfp_get_chldfeature：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_chldfeature
// 地址：0x1255ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_chldfeature(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0 || param_1 == 0) {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
  }
  else {
    iVar4 = 0;
    iVar3 = hfAppInstData + 8;
    iVar5 = hfAppInstData + 0xb18;
    do {
      iVar2 = CsrBtBdAddrEq(iVar3,param_1);
      if (iVar2 != 0) {
        iVar4 = iVar3 + -4;
      }
      iVar3 = iVar3 + 0x3b0;
    } while (iVar3 != iVar5);
    if ((iVar4 != 0) && (*(char *)(iVar4 + 1) == '\x01')) {
      iVar4 = iVar4 + 0x123;
      goto LAB_0012563c;
    }
  }
  iVar4 = 0;
LAB_0012563c:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
