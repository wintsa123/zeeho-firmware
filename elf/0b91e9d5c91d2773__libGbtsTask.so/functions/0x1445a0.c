// 功能：实现 spp_disconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtSppAppStartDisconnect、CsrPmemAlloc，使用字符串 "%s %d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_disconnect
// 地址：0x1445a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_disconnect(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  char cVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"%s %d","spp_disconnect",param_1);
  }
  cVar4 = DAT_0047f170;
  if (param_1 < sppAppInstCount) {
    if ((DAT_0047f170 == '\0') || (DAT_0046dbd4 != param_1)) {
      if (*(byte *)(*(int *)(sppAppInstData + param_1 * 4) + 0x19) < 3) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
          cVar4 = '\x01';
        }
        else {
          cVar4 = '\x01';
          __android_log_print(6,&DAT_002fd634,"%s %d error not connected","spp_disconnect",param_1);
        }
      }
      else {
        cVar4 = '\x01';
        CsrBtSppAppStartDisconnect();
      }
    }
    else {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
        __android_log_print(6,&DAT_002fd634,"%s %d connecting,cancel connect","spp_disconnect",
                            DAT_0046dbd4);
      }
      puVar3 = (undefined2 *)CsrPmemAlloc(2);
      *puVar3 = 0x18;
      CsrSchedMessagePut(*(undefined2 *)(*(int *)(sppAppInstData + (uint)DAT_0046dbd4 * 4) + 0x14),
                         0x10b,puVar3);
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 1)) {
      cVar4 = '\0';
    }
    else {
      cVar4 = '\0';
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error","spp_disconnect",param_1);
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar4);
  }
  return;
}
