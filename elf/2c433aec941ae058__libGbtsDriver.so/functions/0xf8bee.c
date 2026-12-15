// 功能：QCA6125 补丁 0x3356e，调整记录 +0x10 的长度并从 0x57fa4 获取缓冲，未取到可用项时按条件更新缺失统计。
// 名称：FUN_000f8bee
// 地址：0xf8bee
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3356e 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f8bee(undefined4 param_1,byte *param_2,int param_3)

{
  short *psVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar4;
  byte bVar5;
  byte *pbVar6;
  int iVar7;

  *(short *)(param_3 + 0x10) = *(short *)(param_3 + 0x10) + 3;
  bVar5 = 0;
  pbVar6 = param_2;
  iVar7 = param_3;
  do {
    puVar2 = (undefined1 *)(*(code *)*_DAT_00033730)(_DAT_0003372c,0);
    uVar4 = extraout_r3;
    if (puVar2 == (undefined1 *)0x0) {
      iVar3 = FUN_000f856e();
      if (iVar3 == 0) {
        return 0;
      }
      puVar2 = (undefined1 *)(*(code *)*_DAT_00033738)(_DAT_00033734);
      _DAT_0003373c[2] = _DAT_0003373c[2] + 1;
      uVar4 = extraout_r3_00;
      if (puVar2 == (undefined1 *)0x0) {
        return 0;
      }
    }
    *puVar2 = (char)*(undefined2 *)(param_3 + 0x10);
    puVar2[1] = (char)((ushort)*(undefined2 *)(param_3 + 0x10) >> 8);
    puVar2[2] = (char)param_1;
    puVar2[3] = (*param_2 & 1) * '\x10' + 0xf | (param_2[2] & 1) << 5;
    puVar2[4] = 0;
    func_0x00055434(puVar2 + 5,*(undefined4 *)(param_3 + 8),*(undefined2 *)(param_3 + 0x10),uVar4,
                    param_1,pbVar6,iVar7);
    (*(code *)*_DAT_00033740)(puVar2,_DAT_00033734);
    psVar1 = _DAT_0003373c;
    bVar5 = bVar5 + 1;
    _DAT_0003373c[5] = _DAT_0003373c[5] + 1;
    *psVar1 = *psVar1 + 1;
    if (2 < bVar5) {
      return 1;
    }
  } while( true );
}
