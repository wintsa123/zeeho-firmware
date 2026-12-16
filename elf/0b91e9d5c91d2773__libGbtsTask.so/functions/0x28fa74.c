// 功能：实现 CsrBtSdcGetAttribute：查询、读取或获取所需数据；调用 CsrBtReturnSizeDescriptorValue、FUN_0028f940、__stack_chk_fail，操作全局量 LAB_0028faca、LAB_0028facc，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdcGetAttribute
// 地址：0x28fa74
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdcGetAttribute
               (int param_1,int param_2,uint param_3,byte *param_4,int *param_5,int *param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  byte local_31;
  int local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  for (iVar7 = 0; iVar7 < param_1; iVar7 = iVar7 + local_30 + 4 + (uint)local_31) {
    while( true ) {
      bVar5 = *(byte *)(param_2 + iVar7) & 0xf8;
      if (bVar5 == 8) break;
      if (bVar5 != 0x30) goto LAB_0028faca;
      iVar3 = CsrBtReturnSizeDescriptorValue();
      iVar7 = iVar7 + 1 + iVar3;
      if (param_1 <= iVar7) goto LAB_0028faca;
    }
    iVar3 = iVar7 + 4;
    if (param_1 <= iVar3) break;
    iVar6 = param_2 + iVar7;
    local_31 = 0;
    uVar1 = *(undefined1 *)(iVar6 + 2);
    uVar2 = *(undefined1 *)(iVar6 + 1);
    bVar5 = *(byte *)(iVar6 + 3) & 0xf8;
    local_30 = CsrBtReturnSizeDescriptorValue();
    iVar6 = FUN_0028f940(param_1,param_2,bVar5,iVar3,&local_30,&local_31);
    uVar4 = 0;
    if (iVar6 == 0) goto LAB_0028facc;
    if (CONCAT11(uVar2,uVar1) == param_3) {
      uVar4 = 1;
      *param_4 = bVar5;
      *param_5 = local_30;
      *param_6 = (uint)local_31 + iVar3;
      goto LAB_0028facc;
    }
  }
LAB_0028faca:
  uVar4 = 0;
LAB_0028facc:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
