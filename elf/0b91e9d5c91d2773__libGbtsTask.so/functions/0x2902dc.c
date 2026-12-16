// 功能：实现 CsrBtSdcIndexOfUuid：处理相关业务逻辑；调用 CsrBtSdcGetTypeDescriptorInsideList、CsrBtSdcGetUint16Value、__stack_chk_fail，操作全局量 LAB_00290356、LAB_0029034c，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdcIndexOfUuid
// 地址：0x2902dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcIndexOfUuid(uint param_1,undefined4 param_2,uint param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char local_37;
  ushort local_36;
  int local_34;
  int local_30;
  int local_2c;

  uVar5 = 0;
  local_30 = 0;
  local_2c = __stack_chk_guard;
  if (param_1 != 0) {
    iVar4 = 0;
    do {
      while( true ) {
        iVar1 = CsrBtSdcGetTypeDescriptorInsideList
                          (param_1,param_2,iVar4,&local_37,&local_34,&local_30);
        if (iVar1 == 0) goto LAB_00290356;
        if (local_37 != '0') break;
LAB_0029034c:
        uVar5 = uVar5 + local_30;
        iVar4 = iVar4 + local_30;
        if (param_1 <= uVar5) goto LAB_00290356;
      }
      local_30 = local_30 + local_34;
      if (local_37 == '\x18') {
        if (local_34 == 2) {
          iVar1 = iVar4;
        }
        else {
          iVar1 = iVar4 + 2;
        }
        iVar3 = CsrBtSdcGetUint16Value(param_1,param_2,iVar1,&local_36);
        if ((iVar3 == 0) || (local_36 != param_3)) goto LAB_0029034c;
        uVar2 = 1;
        *param_4 = iVar1;
        goto LAB_00290358;
      }
      uVar5 = uVar5 + local_30;
      iVar4 = iVar4 + local_30;
    } while (uVar5 < param_1);
  }
LAB_00290356:
  uVar2 = 0;
LAB_00290358:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
