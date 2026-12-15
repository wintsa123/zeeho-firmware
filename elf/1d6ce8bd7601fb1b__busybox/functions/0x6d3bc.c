// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000977fe、FUN_0009c6cc、FUN_0008be0c、FUN_000976f2、FUN_0009d99a，使用字符串 "/proc/net/dev"，并访问全局量 DAT_000a7bb9，根据条件分支处理。
// 名称：FUN_0006d3bc
// 地址：0x6d3bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0006d3bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 local_238 [16];
  byte abStack_228 [512];

  iVar1 = FUN_000977fe("/proc/net/dev",&DAT_000a7bb9);
  if (iVar1 == 0) {
    uVar6 = 0;
  }
  else {
    FUN_0009c6cc(abStack_228,0x200,iVar1);
    FUN_0009c6cc(abStack_228,0x200,iVar1);
    iVar2 = FUN_0008be0c(abStack_228,"compressed");
    if (iVar2 == 0) {
      iVar3 = FUN_0008be0c(abStack_228,"bytes");
      iVar2 = 0;
      if (iVar3 != 0) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 2;
    }
    do {
      iVar3 = FUN_0009c6cc(abStack_228,0x200,iVar1);
      uVar6 = 0;
      if (iVar3 == 0) goto LAB_0006d4fe;
      pbVar4 = (byte *)FUN_000976f2(abStack_228);
      pbVar7 = pbVar4;
      do {
        iVar3 = (int)pbVar7 - (int)pbVar4;
        if (0xf < iVar3) break;
        pbVar8 = pbVar7 + 1;
        if (*pbVar7 == 0x3a) {
          iVar5 = FUN_0009d99a(local_238,pbVar4,iVar3);
          *(undefined1 *)(iVar5 + iVar3) = 0;
          goto LAB_0006d450;
        }
        pbVar7 = pbVar8;
      } while (0x20 < *pbVar8);
      pbVar8 = abStack_228;
      local_238[0] = 0;
LAB_0006d450:
      iVar3 = FUN_000961f8(param_1,local_238);
      uVar6 = FUN_0008b6e8(iVar3 + 0xa0,0,0x70);
      FUN_0009d07a(pbVar8,(&PTR_s__n_llu_u_u_u_u_n_n_n_llu_u_u_u_u_000a4438)[iVar2],iVar3 + 0xb0,
                   uVar6,iVar3 + 0xc0,iVar3 + 200,iVar3 + 0xf0,iVar3 + 0xec,iVar3 + 0xd4,
                   iVar3 + 0xd0,iVar3 + 0xb8,iVar3 + 0xa8,iVar3 + 0xc4,iVar3 + 0xcc,iVar3 + 0x100,
                   iVar3 + 0xdc,iVar3 + 0xfc,iVar3 + 0xd8);
      if (iVar2 != 2) {
        if (iVar2 == 0) {
          *(undefined8 *)(iVar3 + 0xb0) = 0;
          *(undefined8 *)(iVar3 + 0xb8) = 0;
        }
        *(undefined4 *)(iVar3 + 0xd0) = 0;
        *(undefined4 *)(iVar3 + 0xd4) = 0;
        *(undefined4 *)(iVar3 + 0xd8) = 0;
      }
      *(undefined4 *)(iVar3 + 0x9c) = 1;
    } while ((param_2 == 0) || (iVar3 = FUN_0008b8ec(param_2,local_238), iVar3 != 0));
    uVar6 = 1;
LAB_0006d4fe:
    FUN_0009c61e(iVar1);
  }
  return uVar6;
}
