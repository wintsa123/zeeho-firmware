// 功能：实现 CsrBtSdUtilInfoConvertToDeviceProperties：转换、编码或序列化数据；调用 CsrBtSdInfoGetTag、CsrUtf8StrNCpy、CsrUtf8StrTruncate、CsrBtSdReadServiceList、CsrPmemFree，操作全局量 LAB_001934de、LAB_00193506，根据条件分支处理，包含循环遍历。
// 名称：CsrBtSdUtilInfoConvertToDeviceProperties
// 地址：0x19343c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilInfoConvertToDeviceProperties(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar5;
  uint *puVar4;
  undefined4 local_24;
  uint *local_20;
  int local_1c;

  local_1c = __stack_chk_guard;
  uVar1 = CsrBtSdInfoGetTag(*(undefined2 *)(param_1 + 0xd4),*(undefined4 *)(param_1 + 0xd8),
                            &local_24);
  if (0x31 < uVar1) {
    uVar1 = 0x32;
  }
  CsrUtf8StrNCpy((int)param_2 + 9,local_24,uVar1 & 0xffff);
  CsrUtf8StrTruncate((int)param_2 + 9,uVar1 & 0xffff);
  uVar3 = *(undefined4 *)(param_1 + 0xc);
  *param_2 = *(undefined4 *)(param_1 + 8);
  param_2[1] = uVar3;
  uVar1 = *(uint *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(char *)(param_2 + 0x14) = (char)((uVar1 & 7) >> 2);
  uVar1 = *(uint *)(param_1 + 0x18);
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0xf] = uVar3;
  if ((uVar1 & 0x800) == 0) {
    *(undefined1 *)(param_2 + 2) = 0;
  }
  else {
    *(undefined1 *)(param_2 + 2) = 1;
  }
  iVar2 = CsrBtSdReadServiceList
                    (*(undefined4 *)(param_1 + 0xd8),*(undefined2 *)(param_1 + 0xd4),&local_20);
  if (iVar2 != 0) {
    puVar4 = local_20;
    do {
      while( true ) {
        puVar5 = puVar4 + 1;
        uVar1 = *puVar4;
        puVar4 = puVar5;
        if (0x111f < uVar1) break;
        param_2[0x10] = 1 << (uVar1 - 0x1100 & 0xff) | param_2[0x10];
LAB_001934de:
        if (puVar5 == local_20 + iVar2) goto LAB_00193506;
      }
      if (0x113f < uVar1) {
        if (uVar1 < 0x1220) {
          param_2[0x12] = 1 << (uVar1 - 0x1200 & 0xff) | param_2[0x12];
        }
        else if (uVar1 < 0x1320) {
          param_2[0x13] = 1 << (uVar1 - 0x1300 & 0xff) | param_2[0x13];
        }
        goto LAB_001934de;
      }
      param_2[0x11] = 1 << (uVar1 - 0x1120 & 0xff) | param_2[0x11];
    } while (puVar5 != local_20 + iVar2);
  }
LAB_00193506:
  CsrPmemFree();
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
