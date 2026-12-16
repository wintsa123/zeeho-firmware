// 功能：实现 CsrBtSdcGetL2capPsm：查询、读取或获取所需数据；调用 CsrBtSdcGetAttribute、CsrBtSdcGetTypeDescriptorInsideList、CsrBtSdcGetUint16Value、__stack_chk_fail，操作全局量 LAB_0029079c、LAB_0029074a，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdcGetL2capPsm
// 地址：0x2906b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetL2capPsm(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  char local_3d;
  undefined2 local_3c;
  short local_3a;
  uint local_38;
  int local_34;
  int local_30;
  int local_2c;

  uVar5 = 0;
  local_3c = 0;
  local_2c = __stack_chk_guard;
  iVar4 = CsrBtSdcGetAttribute(param_1,param_2,4,&local_3d,&local_38,&local_34);
  uVar2 = local_38;
  if ((iVar4 != 0) && (local_30 = 0, local_38 != 0)) {
    bVar1 = false;
    do {
      iVar4 = CsrBtSdcGetTypeDescriptorInsideList
                        (param_1,param_2,local_34,&local_3d,&local_38,&local_30);
      if (iVar4 == 0) break;
      if ((local_3d == '0') || (local_30 = local_30 + local_38, local_3d != '\x18')) {
        if (bVar1) {
joined_r0x00290734:
          if ((local_3d == '\b') && (local_38 == 2)) {
            iVar4 = CsrBtSdcGetUint16Value(param_1,param_2,local_34,&local_3c);
            if (iVar4 == 0) goto LAB_0029079c;
            break;
          }
          bVar1 = true;
        }
      }
      else {
        if (bVar1) {
LAB_0029079c:
          uVar3 = 0;
          goto LAB_0029074a;
        }
        iVar4 = local_34;
        if (local_38 != 2) {
          iVar4 = local_34 + 2;
        }
        iVar4 = CsrBtSdcGetUint16Value(param_1,param_2,iVar4,&local_3a);
        if ((iVar4 != 0) && (local_3a == 0x100)) goto joined_r0x00290734;
      }
      uVar5 = uVar5 + local_30;
      local_34 = local_30 + local_34;
    } while (uVar5 < uVar2);
  }
  uVar3 = local_3c;
LAB_0029074a:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
