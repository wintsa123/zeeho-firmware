// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorUnsignedToFloat、FUN_0008a950，使用字符串 " mode "%ux%u-%u" \t# D: %.3f MHz, H: %.3f kHz…"，并访问全局量 LAB_000bc3d6_1，根据条件分支处理。
// 名称：FUN_00011810
// 地址：0x11810
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00011810(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;

  iVar3 = param_1[0x19];
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar3 == 0) {
    dVar7 = 0.0;
    dVar6 = 0.0;
    dVar5 = 0.0;
  }
  else {
    dVar5 = (double)VectorUnsignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = 1000000000000.0 / dVar5;
    dVar6 = (double)VectorUnsignedToFloat
                              (param_1[0x1a] + iVar1 + param_1[0x1b] + param_1[0x1e],
                               (byte)(in_fpscr >> 0x16) & 3);
    dVar6 = dVar5 / dVar6;
    dVar7 = (double)VectorUnsignedToFloat
                              (param_1[0x1c] + iVar2 + param_1[0x1d] + param_1[0x1f],
                               (byte)(in_fpscr >> 0x16) & 3);
    dVar7 = dVar6 / dVar7;
  }
  puVar4 = &LAB_000bc3d6_1;
  if (param_1[0x18] != 0) {
    puVar4 = &DAT_000b0b09;
  }
  FUN_0008a950("\nmode \"%ux%u-%u\"\n\t# D: %.3f MHz, H: %.3f kHz, V: %.3f Hz\n\tgeometry %u %u %u %u %u\n\ttimings %u %u %u %u %u %u %u\n\taccel %s\n\trgba %u/%u,%u/%u,%u/%u,%u/%u\nendmode\n\n"
               ,iVar1,iVar2,(int)(longlong)(dVar7 + 0.5),dVar5 / 1000000.0,dVar6 / 1000.0,dVar7,
               iVar1,iVar2,param_1[2],param_1[3],param_1[6],iVar3,param_1[0x1a],param_1[0x1b],
               param_1[0x1c],param_1[0x1d],param_1[0x1e],param_1[0x1f],puVar4,param_1[9],param_1[8],
               param_1[0xc],param_1[0xb],param_1[0xf],param_1[0xe],param_1[0x12],param_1[0x11]);
  return;
}
