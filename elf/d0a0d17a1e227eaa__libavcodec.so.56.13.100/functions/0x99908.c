// 功能：实现 avcodec_dct_init：初始化、分配或创建对象并建立所需关联；调用 avcodec_alloc_context3、FUN_0003a544、FUN_00032b18、FUN_00045194、avcodec_close，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avcodec_dct_init
// 地址：0x99908
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 avcodec_dct_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_74 [3];
  undefined4 local_68;
  undefined4 local_5c [16];
  undefined4 uStack_1c;

  iVar1 = avcodec_alloc_context3(0);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(iVar1 + 0x310) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar1 + 0x314) = uVar3;
    FUN_0003a544(local_74,iVar1);
    puVar7 = local_5c;
    *(undefined4 *)(param_1 + 4) = local_68;
    puVar6 = (undefined4 *)(param_1 + 8);
    do {
      uVar3 = *puVar7;
      uVar2 = puVar7[1];
      uVar4 = puVar7[2];
      uVar5 = puVar7[3];
      puVar8 = puVar7 + 4;
      puVar7 = puVar7 + 4;
      *puVar6 = uVar3;
      puVar6[1] = uVar2;
      puVar6[2] = uVar4;
      puVar6[3] = uVar5;
      puVar6 = puVar6 + 4;
    } while (puVar8 != &uStack_1c);
    FUN_00032b18(local_74,iVar1);
    *(undefined4 *)(param_1 + 0x48) = local_74[0];
    FUN_00045194(local_74,iVar1);
    *(undefined4 *)(param_1 + 0x54) = local_74[0];
    avcodec_close(iVar1);
    av_free(iVar1);
    uVar3 = 0;
  }
  return uVar3;
}
