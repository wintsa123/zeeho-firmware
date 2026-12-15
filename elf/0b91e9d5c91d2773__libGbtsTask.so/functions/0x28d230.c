// 功能：实现 CsrBtUtilSdrGetServiceClassIdList：查询、读取或获取所需数据；调用 CsrBtUtilSdrGetNofAttributes、CsrBtUtilSdrGetAttributePointer、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "att_p is null"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtUtilSdrGetServiceClassIdList
// 地址：0x28d230
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtUtilSdrGetServiceClassIdList
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short *psVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 auStack_36 [2];
  undefined1 auStack_34 [2];
  short local_32;
  uint local_30;
  int local_2c;

  uVar4 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  iVar1 = CsrBtUtilSdrGetNofAttributes(param_1,param_2,&local_30);
  if (iVar1 == 1) {
    if (local_30 == 0) {
      uVar4 = 0;
    }
    else {
      uVar3 = 0;
      do {
        psVar2 = (short *)CsrBtUtilSdrGetAttributePointer(param_1,param_2,uVar3,auStack_36);
        if (psVar2 == (short *)0x0) {
          iVar1 = ap_is_log_enable();
          if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
            __android_log_print(4,&DAT_002fd634,"att_p is null");
          }
        }
        else {
          local_32 = psVar2[2];
          if (local_32 == 1) {
            local_32 = *psVar2;
            iVar1 = CsrBtUtilSdpExtractServiceClassIdList
                              (psVar2 + 6,local_32 + -10,param_3,param_4,auStack_34);
            if (iVar1 == 1) {
              uVar4 = 1;
            }
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < local_30);
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
