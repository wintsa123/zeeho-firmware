// 功能：实现 dm_amp_getdatacredits：处理相关业务逻辑；调用 __aeabi_idiv、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：dm_amp_getdatacredits
// 地址：0x2684fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_amp_getdatacredits(short *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  short sVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  ushort uVar10;

  iVar3 = __stack_chk_guard;
  bVar2 = *(byte *)((int)param_1 + 3);
  uVar8 = (uint)(ushort)(param_2[1] + *param_2 + param_2[2]);
  if (param_3 == 0) {
    puVar9 = (ushort *)(LYMCB + 4);
  }
  else {
    puVar9 = (ushort *)(LYMCB + 0xc);
  }
  uVar6 = (uint)*puVar9;
  if (uVar6 <= uVar8) {
    uVar8 = uVar6;
  }
  uVar10 = 0;
  if (uVar8 != 0) {
    uVar10 = (ushort)bVar2;
    if (puVar9[3] < puVar9[2]) {
      uVar10 = puVar9[2] + ((ushort)bVar2 - puVar9[3]);
    }
    if (uVar10 != 0) {
      uVar7 = (uint)(ushort)(uVar10 * puVar9[1]);
      if (uVar8 < uVar7) {
        uVar7 = uVar8;
        if (uVar6 == puVar9[1]) {
          uVar10 = 1;
        }
        else {
          sVar4 = __aeabi_idiv(uVar8 - 1);
          uVar10 = sVar4 + 1;
        }
      }
      sVar4 = *param_1;
      *(undefined1 *)((int)param_1 + 3) = 0;
      uVar5 = *param_2;
      uVar1 = param_2[1];
      uVar8 = uVar7 - uVar5 & 0xffff;
      puVar9[3] = (puVar9[3] - (ushort)bVar2) + uVar10;
      *param_1 = sVar4 + uVar10;
      sVar4 = (short)(uVar7 - uVar5);
      if (uVar1 < uVar8) {
        uVar5 = sVar4 - uVar1;
      }
      else {
        uVar5 = 0;
        param_2[2] = 0;
      }
      if (uVar1 < uVar8) {
        param_2[2] = uVar5;
      }
      param_2[1] = sVar4 - uVar5;
    }
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar10);
  }
  return;
}
