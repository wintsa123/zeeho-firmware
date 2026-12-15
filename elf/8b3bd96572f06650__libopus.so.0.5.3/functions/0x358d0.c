// 功能：实现 opus_multistream_decoder_init：初始化、分配或创建对象并建立所需关联；调用 FUN_0003424c、opus_decoder_get_size、opus_decoder_init，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：opus_multistream_decoder_init
// 地址：0x358d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int opus_multistream_decoder_init
              (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;

  if (((param_3 - 1U < 0xff) && ((param_5 <= param_4 && 0 < param_4) && -1 < param_5)) &&
     (param_4 <= 0xff - param_5)) {
    param_1[1] = param_4;
    puVar4 = (undefined1 *)((int)param_1 + 0xb);
    puVar6 = (undefined1 *)(param_6 + -1);
    *param_1 = param_3;
    puVar3 = puVar6 + param_3;
    param_1[2] = param_5;
    do {
      puVar6 = puVar6 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = *puVar6;
    } while (puVar6 != puVar3);
    iVar1 = FUN_0003424c(param_1);
    if (iVar1 != 0) {
      piVar8 = param_1 + 0x43;
      iVar1 = opus_decoder_get_size(2);
      iVar2 = opus_decoder_get_size(1);
      iVar5 = param_1[2];
      if (iVar5 < 1) {
        iVar9 = 0;
      }
      else {
        iVar9 = 0;
        piVar7 = piVar8;
        do {
          iVar9 = iVar9 + 1;
          piVar8 = (int *)((int)piVar7 + (iVar1 + 3U & 0xfffffffc));
          iVar5 = opus_decoder_init(piVar7,param_2,2,iVar5,param_4);
          if (iVar5 != 0) {
            return iVar5;
          }
          iVar5 = param_1[2];
          piVar7 = piVar8;
        } while (iVar9 < iVar5);
      }
      if (iVar9 < param_1[1]) {
        do {
          iVar9 = iVar9 + 1;
          iVar1 = opus_decoder_init(piVar8,param_2,1);
          if (iVar1 != 0) {
            return iVar1;
          }
          piVar8 = (int *)((int)piVar8 + (iVar2 + 3U & 0xfffffffc));
        } while (iVar9 < param_1[1]);
      }
      return 0;
    }
  }
  return -1;
}
