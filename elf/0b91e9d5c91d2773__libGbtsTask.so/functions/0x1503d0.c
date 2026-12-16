// 功能：实现 CsrSbcReadHeader：查询、读取或获取所需数据；调用 FUN_00150094、FUN_00150340、calc_sbc_frame_len、__stack_chk_fail，操作全局量 LAB_00150408，根据条件分支处理，包含循环遍历。
// 名称：CsrSbcReadHeader
// 地址：0x1503d0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrSbcReadHeader(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  char cVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 *puVar6;
  ushort uVar7;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  char local_2d;
  int local_2c;

  *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x10) = param_2;
  local_2d = '\x0f';
  iVar5 = *(int *)(param_1 + 0x10);
  local_2c = __stack_chk_guard;
  *(undefined4 *)(iVar5 + 0xc) = 0;
  *(undefined2 *)(iVar5 + 10) = 0;
  iVar5 = FUN_00150094(iVar5,8);
  if (iVar5 == 0x9c) {
    iVar5 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_00150340(param_1,2,&local_2d);
    *(undefined1 *)(iVar5 + 4) = uVar1;
    iVar5 = *(int *)(param_1 + 0x10);
    cVar2 = FUN_00150340(param_1,2,&local_2d);
    *(char *)(iVar5 + 1) = (cVar2 + '\x01') * '\x04';
    iVar5 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_00150340(param_1,2,&local_2d);
    *(undefined1 *)(iVar5 + 6) = uVar1;
    iVar5 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_00150340(param_1,1,&local_2d);
    *(undefined1 *)(iVar5 + 7) = uVar1;
    iVar8 = *(int *)(param_1 + 0x10);
    iVar5 = FUN_00150340(param_1,1,&local_2d);
    if (iVar5 == 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 8;
    }
    *(undefined1 *)(iVar8 + 2) = uVar1;
    iVar5 = *(int *)(param_1 + 0x10);
    uVar1 = FUN_00150340(param_1,8,&local_2d);
    *(undefined1 *)(iVar5 + 3) = uVar1;
    cVar2 = FUN_00150094(*(undefined4 *)(param_1 + 0x10),8);
    puVar6 = *(undefined1 **)(param_1 + 0x10);
    if (puVar6[6] == '\0') {
      *puVar6 = 1;
    }
    else {
      *puVar6 = 2;
    }
    pbVar9 = *(byte **)(param_1 + 0x10);
    if (pbVar9[6] == 3) {
      bVar3 = FUN_00150340(param_1,pbVar9[2],&local_2d);
      pbVar9[5] = bVar3;
      pbVar9 = *(byte **)(param_1 + 0x10);
    }
    uVar10 = 0;
    if (*pbVar9 != 0) {
      do {
        if (pbVar9[2] != 0) {
          uVar7 = 0;
          do {
            iVar8 = (int)(short)uVar7;
            iVar5 = *(int *)(*(int *)(param_1 + 4) + uVar10 * 4);
            uVar7 = uVar7 + 1 & 0xff;
            uVar4 = FUN_00150340(param_1,4,&local_2d);
            pbVar9 = *(byte **)(param_1 + 0x10);
            *(undefined2 *)(iVar5 + iVar8 * 2) = uVar4;
          } while (uVar7 < pbVar9[2]);
        }
        uVar10 = uVar10 + 1 & 0xff;
      } while (uVar10 < *pbVar9);
    }
    if (local_2d == cVar2) {
      calc_sbc_frame_len(param_1);
      uVar4 = *(undefined2 *)(*(int *)(param_1 + 0x10) + 8);
      goto LAB_00150408;
    }
  }
  uVar4 = 0;
LAB_00150408:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
