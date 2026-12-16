// 功能：实现 appAddDevicesToSearching：设置、写入或发送数据；调用 CsrBtGapDeviceAddrPresentInKeyList、CsrSnprintf、ap_is_log_enable、get_log_level、__tls_get_addr，使用字符串 "[LE|BR] %s"，并访问全局量 LAB_00132c4e，根据条件分支处理。
// 名称：appAddDevicesToSearching
// 地址：0x132bb0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void appAddDevicesToSearching
               (int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               uint param_6)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 uStack_6b;
  undefined1 auStack_6a [2];
  undefined1 auStack_68 [60];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = CsrBtGapDeviceAddrPresentInKeyList
                    (*(undefined4 *)(param_1 + 0xa4),param_2,param_3,auStack_6a,&uStack_6b);
  if (iVar2 != 0) goto LAB_00132c4e;
  if ((param_6 & 0x18) == 0x18) {
    CsrSnprintf(auStack_68,0x3b,"[LE|BR] %s",param_5);
LAB_00132c24:
    iVar2 = ap_is_log_enable();
  }
  else {
    if ((int)(param_6 << 0x1c) < 0) {
      CsrSnprintf(auStack_68,0x3b,"[LE] %s",param_5);
      goto LAB_00132c24;
    }
    if (-1 < (int)(param_6 << 0x1b)) {
      CsrSnprintf(auStack_68,0x3b,"%s",param_5);
      goto LAB_00132c24;
    }
    CsrSnprintf(auStack_68,0x3b,"[BR] %s",param_5);
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    uVar1 = *(undefined2 *)(param_1 + 0xa8);
    iVar2 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar2 + 200),0x14,"%04X%02X%06X",param_3 >> 0x10,param_3 & 0xff,param_2);
    __android_log_print(4,"gocgap","%d: %s %s cod:0x%06X",uVar1,auStack_68,(char *)(iVar2 + 200),
                        param_4);
  }
  CsrBtGapInsertDeviceInKeyList
            (param_1 + 0xa4,param_2,param_3,param_5,param_6,*(undefined2 *)(param_1 + 0xa8),
             param_6 & 1);
  *(short *)(param_1 + 0xa8) = *(short *)(param_1 + 0xa8) + 1;
LAB_00132c4e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
