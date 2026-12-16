// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idiv、__aeabi_idivmod、FUN_415bde1c，操作全局量 DAT_4168ddaa、DAT_4168ddab，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415be01c
// 地址：0x415be01c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415be01c(uint param_1,uint *param_2)

{
  ushort uVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  int extraout_r1;
  int extraout_r1_00;
  char cVar6;
  int iVar7;

  if ((param_1 < 0xd800) || (param_1 - 0xe766 < 0x189a)) {
    iVar7 = (param_1 >> 8) * 6;
    uVar3 = param_1 & 0xff;
    if ((uVar3 < (byte)(&DAT_4168ddaa)[iVar7]) || ((byte)(&DAT_4168ddab)[iVar7] < uVar3)) {
      iVar7 = uVar3 + *(ushort *)(&DAT_4168ddae + iVar7);
      if (param_1 - 0x49b8 < 0x48) {
        iVar7 = iVar7 + -0xb;
      }
      goto LAB_415be0c2;
    }
    uVar1 = *(ushort *)(&DAT_4169c522 + (param_1 - *(ushort *)(&DAT_4168ddac + iVar7)) * 2);
    uVar3 = (uint)uVar1;
    if (0x8000 < uVar3) goto LAB_415be0fe;
    bVar2 = (byte)(uVar1 >> 8);
    if (uVar3 < 0x7000) {
      if (uVar3 < 0x6000) {
        if (uVar3 < 0x3000) {
          if (uVar1 >> 0xb == 0) {
            cVar6 = '0';
          }
          else {
            cVar6 = (bVar2 >> 3) + 0x35;
          }
          uVar5 = 0x81;
        }
        else {
          cVar6 = (bVar2 >> 3) + 0x2a;
          uVar5 = 0x82;
        }
      }
      else {
        cVar6 = (bVar2 >> 3) + 0x2a;
        uVar5 = 0x83;
      }
    }
    else {
      cVar6 = (bVar2 >> 3) + 0x22;
      uVar5 = 0x84;
    }
    *(char *)((int)param_2 + 1) = cVar6;
    *(undefined1 *)param_2 = uVar5;
    *(char *)((int)param_2 + 2) = (char)((uVar3 & 0x7ff) >> 4) + -0x7f;
    *(byte *)((int)param_2 + 3) = ((byte)uVar1 & 0xf) + 0x30;
LAB_415be08c:
    uVar4 = 4;
  }
  else {
    uVar3 = param_1 - 0xe000;
    if (uVar3 < 0x766) {
      if (param_1 < 0xe234) {
        uVar3 = uVar3 % 0x5e + 0xaaa1 + (uVar3 / 0x5e) * 0x100;
      }
      else if (param_1 < 0xe4c6) {
        iVar7 = __aeabi_idiv(param_1 - 0xe234,0x5e);
        __aeabi_idivmod(param_1 - 0xe234,0x5e);
        uVar3 = extraout_r1 + 0xf8a1 + iVar7 * 0x100;
      }
      else {
        param_1 = param_1 - 0xe4c6;
        __aeabi_idivmod(param_1,0x60,param_1 * -0x55555555);
        iVar7 = extraout_r1_00 + (param_1 / 0x60) * 0x100;
        uVar3 = iVar7 + 0xa140;
        if (0x7e < (uVar3 & 0xff)) {
          uVar3 = iVar7 + 0xa141;
        }
      }
    }
    else {
      if (0xfffff < param_1 - 0x10000) {
        *(undefined1 *)param_2 = 0;
        return 0;
      }
      iVar7 = param_1 + 0x1e248;
LAB_415be0c2:
      uVar3 = FUN_415bde1c(iVar7);
      if (0xffff < uVar3) {
        *param_2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18;
        goto LAB_415be08c;
      }
    }
LAB_415be0fe:
    *(ushort *)param_2 = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
    uVar4 = 2;
  }
  return uVar4;
}
