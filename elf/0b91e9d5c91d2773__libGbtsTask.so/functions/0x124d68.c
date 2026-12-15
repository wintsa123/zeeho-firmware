// 功能：实现 hfp_get_voice_recognition：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、__stack_chk_fail，使用字符串 "hf stack not start"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：hfp_get_voice_recognition
// 地址：0x124d68
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_get_voice_recognition(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"hf stack not start");
    }
  }
  else {
    iVar3 = hfAppInstData + 8;
    uVar4 = 0;
    do {
      if (((*(char *)(iVar3 + -3) == '\x01') && (iVar2 = CsrBtBdAddrEq(iVar3,param_1), iVar2 != 0))
         && (*(char *)(iVar3 + 0x25d) == '\x01')) {
        uVar4 = uVar4 & 0xff;
        goto LAB_00124d9a;
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0x3b0;
    } while (uVar4 != 3);
  }
  uVar4 = 0xff;
LAB_00124d9a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
