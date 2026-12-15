// 功能：实现 SIG_SignalCreateGetInfoRsp：初始化、分配或创建对象并建立所需关联；调用 SIG_SignalCreate、CsrMblkMap、write_uint32、write_uint16、CsrMblkUnmap，操作全局量 LAB_0026e246、LAB_0026e220，根据条件分支处理，包含循环遍历。
// 名称：SIG_SignalCreateGetInfoRsp
// 地址：0x26e140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateGetInfoRsp(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  bool bVar8;
  byte *local_2c;
  uint local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  if (param_2 == 2) {
LAB_0026e246:
    uVar3 = 8;
    uVar7 = 4;
  }
  else if (param_2 < 3) {
    if (param_2 != 1) goto LAB_0026e220;
    uVar3 = 6;
    uVar7 = 2;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 0x4cba) goto LAB_0026e246;
LAB_0026e220:
      iVar2 = SIG_SignalCreate(0,4,0xb,param_1,2,param_2,1);
      goto LAB_0026e236;
    }
    uVar3 = 0xc;
    uVar7 = 8;
  }
  iVar2 = SIG_SignalCreate(0,uVar3,0xb,param_1,2,param_2,0);
  local_2c = (byte *)CsrMblkMap(*(undefined4 *)(iVar2 + 8),8,uVar7);
  uVar4 = 0;
  if (mcb._136_4_ != 0) {
    uVar4 = 0;
    piVar6 = (int *)mcb._136_4_;
    do {
      while( true ) {
        if (((sbyte *)piVar6[7] != (sbyte *)0x0) &&
           ((int)((uint)*(ushort *)(piVar6 + 2) << 0x1c) < 0)) {
          uVar4 = uVar4 | 1 << *(sbyte *)piVar6[7] & 0xffffU;
        }
        if (param_2 == 3) break;
LAB_0026e19c:
        piVar6 = (int *)*piVar6;
        if (piVar6 == (int *)0x0) goto LAB_0026e1de;
      }
      uVar5 = (uint)*(ushort *)((int)piVar6 + 6);
      bVar8 = 0x3e < uVar5;
      if (uVar5 != 0x3f) {
        bVar8 = 6 < uVar5;
      }
      if (bVar8 && (uVar5 != 0x3f && uVar5 != 7)) goto LAB_0026e19c;
      uVar1 = *(ushort *)((int)piVar6 + 6) >> 3;
      local_2c[uVar1] = local_2c[uVar1] | (byte)(1 << (uVar5 & 7));
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
  }
LAB_0026e1de:
  *local_2c = *local_2c & 0x8f;
  if (param_2 == 2) {
    for (piVar6 = (int *)mcb._0_4_; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
      uVar4 = uVar4 | *(ushort *)(piVar6 + 3);
    }
    if ((uVar4 & 8) == 0) {
      local_28 = 0x80;
    }
    else {
      local_28 = 0xa8;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      local_28 = local_28 | 0x30;
    }
    write_uint32(&local_2c,&local_28);
  }
  else if (param_2 < 3) {
    if (param_2 == 1) {
      write_uint16(&local_2c,0x29e);
    }
  }
  else if (param_2 == 3) {
    *local_2c = *local_2c | 2;
  }
  else if (param_2 == 0x4cba) {
    local_28 = 0xa4cbaacb;
    write_uint32(&local_2c,&local_28);
  }
  CsrMblkUnmap(*(undefined4 *)(iVar2 + 8),local_2c);
LAB_0026e236:
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
