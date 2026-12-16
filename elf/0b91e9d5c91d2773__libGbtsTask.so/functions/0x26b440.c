// 功能：实现 sm_send_keys_to_host：设置、写入或发送数据；调用 CsrPmemAlloc、memset、sm_acl_from_pairing、tbdaddr_copy、sm_is_buf_zero，操作全局量 LAB_0026b4d8、LAB_0026b48e，按多分支选择处理路径，包含循环遍历。
// 名称：sm_send_keys_to_host
// 地址：0x26b440
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_send_keys_to_host(uint *param_1,int param_2,ushort *param_3)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined2 *puVar13;
  uint uVar14;

  iVar2 = __stack_chk_guard;
  puVar13 = (undefined2 *)param_1[0x14];
  if (puVar13 == (undefined2 *)0x0) {
    if (param_2 - 0xeU < 2) goto LAB_0026b4d8;
    pvVar6 = (void *)CsrPmemAlloc(0x38);
    puVar13 = memset(pvVar6,0,0x38);
    param_1[0x14] = (uint)puVar13;
    *puVar13 = 0x3c6;
    iVar7 = sm_acl_from_pairing(param_1);
    tbdaddr_copy(puVar13 + 2,iVar7 + 8);
  }
  uVar3 = puVar13[10];
  uVar4 = (uint)uVar3;
  if (param_2 == 7) {
    uVar12 = 2;
  }
  else {
    uVar12 = 0;
  }
  uVar10 = 0;
  puVar13[9] = (ushort)(byte)param_1[3];
  do {
    uVar14 = uVar10 & 0xffff;
    if (uVar12 == (uVar4 & 7)) {
      switch(param_2) {
      case 6:
        uVar12 = 2;
        iVar7 = CsrPmemAlloc(0x1a);
        uVar4 = uVar14 * 3;
        *(int *)(puVar13 + (uVar14 + 6) * 2) = iVar7;
        uVar11 = *(undefined4 *)(param_3 + 2);
        uVar8 = *(undefined4 *)(param_3 + 4);
        uVar9 = *(undefined4 *)(param_3 + 6);
        *(undefined4 *)(iVar7 + 10) = *(undefined4 *)param_3;
        *(undefined4 *)(iVar7 + 0xe) = uVar11;
        *(undefined4 *)(iVar7 + 0x12) = uVar8;
        *(undefined4 *)(iVar7 + 0x16) = uVar9;
        uVar3 = puVar13[10];
        goto LAB_0026b48e;
      case 7:
        uVar4 = uVar14 * 3;
        **(ushort **)(puVar13 + uVar14 * 2 + 0xc) = *param_3;
        iVar7 = *(int *)(puVar13 + uVar14 * 2 + 0xc);
        uVar8 = *(undefined4 *)(param_3 + 3);
        *(undefined4 *)(iVar7 + 2) = *(undefined4 *)(param_3 + 1);
        *(undefined4 *)(iVar7 + 6) = uVar8;
        uVar3 = puVar13[10];
        goto LAB_0026b48e;
      case 8:
        iVar7 = sm_is_buf_zero(param_3,0x10);
        if (iVar7 != 0) {
          uVar4 = uVar14 * 3;
          uVar3 = puVar13[10];
          goto LAB_0026b48e;
        }
        uVar12 = 5;
        puVar5 = (undefined4 *)CsrPmemAlloc(0x10);
        break;
      case 9:
        uVar4 = uVar14 * 3;
        *(undefined1 *)(puVar13 + 0x16) = *(undefined1 *)((int)param_3 + 1);
        *(uint *)(puVar13 + 0x18) =
             (uint)(byte)param_3[2] << 0x10 | (uint)*(byte *)((int)param_3 + 3) << 8 |
             (uint)(byte)param_3[1];
        *(undefined1 *)(puVar13 + 0x1a) = *(undefined1 *)((int)param_3 + 5);
        puVar13[0x1b] = param_3[3];
        goto LAB_0026b48e;
      case 10:
        uVar12 = 4;
        pvVar6 = (void *)CsrPmemAlloc(0x14);
        puVar5 = memset(pvVar6,0,0x14);
        break;
      default:
        uVar4 = uVar14 * 3;
        goto LAB_0026b48e;
      case 0x10:
        uVar1 = *param_3;
        puVar13[uVar14 * 2 + 0xc] = uVar1;
        uVar4 = (uint)*(byte *)((int)param_1 + 10);
        if ((int)(uVar4 << 0x1d) < 0) {
          puVar13[uVar14 * 2 + 0xc] = ~((ushort)~(ushort)(((uint)uVar1 << 0x11) >> 0x10) >> 1);
          uVar4 = (uint)*(byte *)((int)param_1 + 10);
        }
        if ((int)(uVar4 << 0x1f) < 0) {
          puVar13[uVar14 * 2 + 0xc] = puVar13[uVar14 * 2 + 0xc] | 0x4000;
        }
        uVar4 = uVar14 * 3;
        uVar12 = 3;
        goto LAB_0026b48e;
      }
      uVar4 = uVar14 * 3;
      *(undefined4 **)(puVar13 + (uVar14 + 6) * 2) = puVar5;
      uVar8 = *(undefined4 *)(param_3 + 2);
      uVar9 = *(undefined4 *)(param_3 + 4);
      uVar11 = *(undefined4 *)(param_3 + 6);
      *puVar5 = *(undefined4 *)param_3;
      puVar5[1] = uVar8;
      puVar5[2] = uVar9;
      puVar5[3] = uVar11;
      uVar3 = puVar13[10];
      goto LAB_0026b48e;
    }
    uVar10 = uVar10 + 1;
    uVar4 = uVar4 >> 3;
  } while (uVar10 != 5);
  uVar4 = 0xf;
LAB_0026b48e:
  uVar1 = *(ushort *)((int)param_1 + 6);
  puVar13[10] = uVar3 | (ushort)(uVar12 << (uVar4 & 0xff));
  if ((uVar1 & 0x7f) == 0) {
    if (*param_1 < 3) {
      uVar3 = 0;
    }
    else {
      uVar3 = 4;
    }
    puVar13[8] = *(byte *)((int)param_1 + 0xd) & 3 | uVar3;
    dm_sm_ulp_update_pairing_info(puVar13);
    DM_SendMessageAMphandle(puVar13);
    param_1[0x14] = 0;
  }
LAB_0026b4d8:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
