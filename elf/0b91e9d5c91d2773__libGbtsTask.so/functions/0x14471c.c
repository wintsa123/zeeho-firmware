// 功能：实现 spp_send_data：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、spp_fifo_state_lock、get_spp_fifo_size，使用字符串 "%s %d error not connected"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：spp_send_data
// 地址：0x14471c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void spp_send_data(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined4 uVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 < sppAppInstCount) {
    iVar4 = *(int *)(sppAppInstData + param_1 * 4);
    if (*(byte *)(iVar4 + 0x19) < 3) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        uVar3 = 0;
        __android_log_print(6,&DAT_002fd634,"%s %d error not connected","spp_send_data",param_1);
        goto LAB_001447e2;
      }
    }
    else {
      if (param_2 != 0 || param_3 != 0xffff) {
        *(undefined1 *)(iVar4 + 0x52) = 0;
        spp_fifo_state_lock("spp_send_data",0x1cb,param_1);
        if ((*(char *)(iVar4 + 0x19) == '\x04') || (iVar2 = get_spp_fifo_size(param_1), 0 < iVar2))
        {
          spp_fifo_input(param_1,param_2,param_3);
        }
        else if (*(ushort *)(iVar4 + 0x16) < param_3) {
          CsrBtSppAppSendData(iVar4,param_2);
          spp_fifo_input(param_1,(uint)*(ushort *)(iVar4 + 0x16) + param_2,
                         param_3 - *(ushort *)(iVar4 + 0x16));
        }
        else {
          CsrBtSppAppSendData(iVar4,param_2,param_3);
        }
        uVar3 = 1;
        spp_fifo_state_unlock("spp_send_data",0x1d6,param_1);
        goto LAB_001447e2;
      }
      uVar3 = 1;
      *(undefined1 *)(iVar4 + 0x52) = 1;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"set default mode,send buffer");
      }
      __s = (void *)CsrPmemAlloc(*(undefined2 *)(iVar4 + 0x16));
      if (__s != (void *)0x0) {
        memset(__s,0x31,(uint)*(ushort *)(iVar4 + 0x16));
        CsrBtSppAppSendData(iVar4,__s,*(undefined2 *)(iVar4 + 0x16));
        CsrPmemFree(__s);
        goto LAB_001447e2;
      }
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,&DAT_002fd634,"test_buffer pmalloc is null ");
        uVar3 = 0;
        goto LAB_001447e2;
      }
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      uVar3 = 0;
      __android_log_print(6,&DAT_002fd634,"%s connection:%d error sppAppInstCount:%d",
                          "spp_send_data",param_1,sppAppInstCount);
      goto LAB_001447e2;
    }
  }
  uVar3 = 0;
LAB_001447e2:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
