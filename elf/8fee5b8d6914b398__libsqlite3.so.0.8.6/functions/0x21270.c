// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINST…"，并访问全局量 DAT_00084744，根据条件分支处理，包含循环遍历。
// 名称：FUN_00021270
// 地址：0x21270
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00021270(byte *param_1,uint param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;

  uVar2 = (uint)(byte)(&DAT_00084744)
                      [((uint)(byte)(&DAT_000842d0)[(param_1 + param_2)[-1]] * 3 ^
                       param_2 ^ (uint)(byte)(&DAT_000842d0)[*param_1] << 2) % 0x7f];
  if (uVar2 != 0) {
    do {
      if (param_2 == (byte)(&DAT_000847c3)[uVar2]) {
        if (param_2 == 0) {
LAB_0002131e:
          *param_3 = (uint)(byte)"REINDEXEDESCAPEACHECKEYBEFOREIGNOREGEXPLAINSTEADDATABASELECTABLEFTHENDEFERRABLELSEXCEPTRANSACTIONATURALTERAISEXCLUSIVEXISTSAVEPOINTERSECTRIGGEREFERENCESCONSTRAINTOFFSETEMPORARYUNIQUERYWITHOUTERELEASEATTACHAVINGROUPDATEBEGINNERECURSIVEBETWEENOTNULLIKECASCADELETECASECOLLATECREATECURRENT_DATEDETACHIMMEDIATEJOINSERTMATCHPLANALYZEPRAGMABORTVALUESVIRTUALIMITWHENWHERENAMEAFTEREPLACEANDEFAULTAUTOINCREMENTCASTCOLUMNCOMMITCONFLICTCROSSCURRENT_TIMESTAMPRIMARYDEFERREDISTINCTDROPFAILFROMFULLGLOBYIFISNULLORDERESTRICTRIGHTROLLBACKROWUNIONUSINGVACUUMVIEWINITIALLY"
                                 [uVar2 + 0x22b];
          return;
        }
        pbVar4 = &UNK_00084937 + *(ushort *)(&DAT_00084840 + (uVar2 - 1) * 2);
        uVar3 = (uint)*param_1;
        pbVar1 = param_1;
        while( true ) {
          pbVar1 = pbVar1 + 1;
          pbVar4 = pbVar4 + 1;
          if ((uVar3 & 0xffffffdf) != (uint)*pbVar4) break;
          if (pbVar1 == param_1 + param_2) goto LAB_0002131e;
          uVar3 = (uint)*pbVar1;
        }
        if ((int)param_2 <= (int)(pbVar1 + ~(uint)param_1)) goto LAB_0002131e;
      }
      uVar2 = (uint)(byte)(&DAT_00084bdf)[uVar2];
    } while (uVar2 != 0);
  }
  return;
}
