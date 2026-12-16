// 功能：实现 CsrBtSdUtilConvertEir2Info：转换、编码或序列化数据；调用 CsrBtSdUtilEirValidate、CsrBtSdUtilEirCountTags、memcpy、CsrUtf8StrTruncate、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtSdUtilConvertEir2Info
// 地址：0x193774
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilConvertEir2Info(uint param_1,int param_2,ushort *param_3,int param_4)

{
  ushort uVar1;
  int iVar2;
  undefined1 uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  byte bVar12;
  size_t local_44;
  int local_40;

  iVar2 = __stack_chk_guard;
  uVar5 = param_1 & 0xffff;
  iVar6 = CsrBtSdUtilEirValidate(param_2,uVar5);
  if (iVar6 != 0) {
    sVar4 = CsrBtSdUtilEirCountTags(param_1,param_2);
    *param_3 = (short)param_1 + sVar4 * 2;
    if (uVar5 != 0) {
      uVar11 = 0;
      uVar10 = 0;
      do {
        iVar6 = uVar10 + 1;
        bVar12 = *(byte *)(param_2 + iVar6);
        uVar1 = *(byte *)(param_2 + uVar10) - 1;
        local_44 = (size_t)uVar1;
        if (local_44 < 0x33 || 1 < bVar12 - 8) {
          local_40 = *(byte *)(param_2 + uVar10) + 3;
          uVar3 = (undefined1)(local_44 + 2);
          uVar8 = (undefined1)(local_44 + 2 >> 8);
        }
        else {
          local_44 = 0x32;
          uVar3 = 0x34;
          bVar12 = 9;
          local_40 = 0x36;
          uVar8 = 0;
          *param_3 = (*param_3 + 0x32) - uVar1;
          *(undefined1 *)(param_2 + iVar6) = 9;
        }
        iVar9 = param_4 + uVar11;
        *(undefined1 *)(param_4 + uVar11) = uVar3;
        *(undefined1 *)(iVar9 + 1) = uVar8;
        *(byte *)(iVar9 + 2) = bVar12;
        *(undefined1 *)(iVar9 + 3) = 0;
        pvVar7 = memcpy((void *)(param_4 + uVar11 + 4),(void *)(uVar10 + 2 + param_2),local_44);
        if ((uVar11 + 4 + local_44 < (uint)*param_3) && (*(byte *)(param_2 + iVar6) - 8 < 2)) {
          CsrUtf8StrTruncate(pvVar7,local_44);
        }
        uVar10 = uVar10 + *(byte *)(param_2 + uVar10) + 1 & 0xffff;
        uVar11 = local_40 + uVar11 & 0xffff;
      } while (uVar10 < uVar5);
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
