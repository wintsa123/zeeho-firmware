// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrBtUtilSdrGetNofAttributes、CsrBtUtilSdrGetAttributePointer、CsrBtUtilSdpExtractUint、__stack_chk_fail，操作全局量 LAB_0028d188，根据条件分支处理，包含循环遍历。
// 名称：FUN_0028d0d4
// 地址：0x28d0d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028d0d4(undefined4 param_1,undefined4 param_2,uint param_3,short *param_4)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  uint uVar4;
  undefined1 auStack_38 [2];
  ushort local_36;
  uint local_34;
  uint local_30;
  int local_2c;

  uVar4 = 0;
  local_34 = 0;
  local_2c = __stack_chk_guard;
  iVar2 = CsrBtUtilSdrGetNofAttributes(param_1,param_2,&local_34);
  if (iVar2 == 1) {
    if (local_34 != 0) {
      do {
        psVar3 = (short *)CsrBtUtilSdrGetAttributePointer(param_1,param_2,uVar4,auStack_38);
        if ((psVar3 != (short *)0x0) && ((ushort)psVar3[2] == param_3)) {
          sVar1 = *psVar3;
          iVar2 = CsrBtUtilSdpExtractUint(psVar3 + 6,sVar1 + -10,&local_30,&local_36,0);
          if ((iVar2 == 1) && (param_3 == local_30)) {
            iVar2 = (int)psVar3 + local_36 + 0xc;
            *param_4 = (sVar1 + -10) - local_36;
            goto LAB_0028d188;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_34);
    }
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
  }
LAB_0028d188:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
