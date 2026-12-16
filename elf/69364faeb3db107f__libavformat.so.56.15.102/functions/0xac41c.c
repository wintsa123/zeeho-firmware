// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_size、FUN_000adb1c、SBORROW4、avio_seek、av_free_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ac41c
// 地址：0xac41c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac41c(int param_1,int param_2,uint param_3,int param_4)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int extraout_r1;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;

  iVar7 = *(int *)(param_1 + 0xc);
  if (param_2 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x500);
    iVar5 = *(int *)(param_1 + 0x504);
    lVar1 = *(longlong *)(param_1 + 0x500);
    lVar8 = avio_size(*(undefined4 *)(param_1 + 0x10));
    uVar6 = *(uint *)(iVar7 + 0x54);
    lVar1 = (lVar8 - (int)uVar6) - lVar1;
    uVar2 = FUN_000adb1c((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),uVar6,(int)uVar6 >> 0x1f);
    iVar3 = (int)uVar2 >> 0x1f;
    if ((int)((param_4 - iVar3) - (uint)(param_3 < uVar2)) < 0 !=
        (SBORROW4(param_4,iVar3) != SBORROW4(param_4 - iVar3,(uint)(param_3 < uVar2)))) {
      uVar2 = param_3;
      iVar3 = param_4;
    }
    if (iVar3 < 0) {
      iVar3 = 0;
      uVar2 = 0;
    }
    iVar3 = uVar2 * ((int)uVar6 >> 0x1f) + uVar6 * iVar3;
    lVar1 = (ulonglong)uVar6 * (ulonglong)uVar2 + CONCAT44(iVar3,uVar4);
    avio_seek(*(undefined4 *)(param_1 + 0x10),iVar3,(int)lVar1,
              iVar5 + (int)((ulonglong)lVar1 >> 0x20),0);
    if (-1 < extraout_r1) {
      av_free_packet(iVar7);
      *(uint *)(iVar7 + 0x50) = uVar2 & 1;
      return 0;
    }
  }
  return 0xffffffff;
}
