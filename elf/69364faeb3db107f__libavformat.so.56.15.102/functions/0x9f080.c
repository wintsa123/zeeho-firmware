// 功能：内部函数：中止执行流程或报告断言失败；调用 av_index_search_timestamp、SBORROW4、av_log、abort、FUN_0009ec1c，使用字符串 "Assertion %s failed at %s:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009f080
// 地址：0x9f080
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f080(int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  int local_48;
  int iStack_44;
  int local_40;
  int local_3c;
  uint local_38;
  uint uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar8 = *(int *)(param_1 + 4);
  if (-1 < param_2) {
    iVar7 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    if (*(int *)(iVar7 + 0x198) == 0) {
      uVar11 = 0;
      uVar10 = 0x80000000;
      uVar1 = 0;
      iVar9 = -0x80000000;
      local_48 = 0xff;
      iStack_44 = 0;
    }
    else {
      uVar1 = av_index_search_timestamp(iVar7);
      piVar2 = (int *)((uVar1 & ~((int)uVar1 >> 0x1f)) * 0x18 + *(int *)(iVar7 + 0x198));
      uVar1 = piVar2[2];
      iVar9 = piVar2[3];
      if ((int)((param_4 - iVar9) - (uint)(param_3 < uVar1)) < 0 ==
          (SBORROW4(param_4,iVar9) != SBORROW4(param_4 - iVar9,(uint)(param_3 < uVar1)))) {
        local_40 = *piVar2;
        local_3c = piVar2[1];
      }
      else if (piVar2[1] == piVar2[5] >> 0x1f && *piVar2 == piVar2[5]) {
        local_40 = *piVar2;
        local_3c = piVar2[1];
      }
      else {
        uVar1 = 0;
        iVar9 = -0x80000000;
      }
      iVar3 = av_index_search_timestamp
                        (iVar7,param_5 & 0xfffffffe,param_3,param_4,param_5 & 0xfffffffe);
      if (*(int *)(iVar7 + 0x19c) <= iVar3) {
        av_log(0,0,"Assertion %s failed at %s:%d\n","index < st->nb_index_entries",
               "libavformat/utils.c",0x714);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (iVar3 < 0) {
        uVar11 = 0;
        uVar10 = 0x80000000;
        local_48 = 0xff;
        iStack_44 = 0;
      }
      else {
        puVar6 = (uint *)(iVar3 * 0x18 + *(int *)(iVar7 + 0x198));
        local_38 = *puVar6;
        uStack_34 = puVar6[1];
        uVar11 = puVar6[2];
        uVar10 = puVar6[3];
        uVar5 = puVar6[5];
        local_48 = local_38 - uVar5;
        iStack_44 = (uStack_34 - ((int)uVar5 >> 0x1f)) - (uint)(local_38 < uVar5);
      }
    }
    lVar12 = FUN_0009ec1c(param_1,param_2,param_3,param_4,local_40,local_3c,local_38,uStack_34,
                          local_48,iStack_44,uVar1,iVar9,uVar11,uVar10,param_5,&local_30,
                          *(undefined4 *)(iVar8 + 0x3c));
    uVar4 = (undefined4)((ulonglong)lVar12 >> 0x20);
    if (-1 < lVar12) {
      lVar12 = avio_seek(*(undefined4 *)(param_1 + 0x10),uVar4,(int)lVar12,uVar4,0);
      if (lVar12 < 0) {
        return (int)lVar12;
      }
      FUN_0009e404(param_1);
      FUN_0009e558(param_1,iVar7,local_30,uStack_2c);
      return 0;
    }
  }
  return 0xffffffff;
}
