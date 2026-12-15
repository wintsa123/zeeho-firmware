// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001b3e0、FUN_0001efac、FUN_00019508、FUN_00019060、FUN_00080764，使用字符串 "bad -a%u"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_00031e48
// 地址：0x31e48
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00031e48(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  code *pcVar7;
  undefined1 auStack_f0 [64];
  code *local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_24;

  iVar2 = FUN_0001b3e0();
  if (iVar2 < 0) {
    uVar6 = 0;
  }
  else {
    cVar1 = *(char *)(DAT_000d9a58 + 3);
    if (cVar1 == 's') {
      pcVar5 = FUN_0008ff60 + 1;
      pcVar7 = thunk_FUN_00090cf6 + 1;
      param_2 = 0x10;
      FUN_0001efac(auStack_f0);
    }
    else if (cVar1 == '1') {
      param_2 = 0x14;
      local_a0 = 0x67452301;
      local_9c = 0xefcdab89;
      pcVar5 = (code *)&LAB_0001f47c_1;
      pcVar7 = thunk_FUN_00090cf6 + 1;
      local_98 = 0x98badcfe;
      local_94 = 0x10325476;
      local_a8 = 0;
      local_90 = 0xc3d2e1f0;
      local_b0 = FUN_0001f4bc + 1;
    }
    else if (cVar1 == '2') {
      pcVar5 = (code *)&LAB_0001f47c_1;
      pcVar7 = thunk_FUN_00090cf6 + 1;
      param_2 = 0x20;
      FUN_00019508(auStack_f0);
    }
    else if (cVar1 == '5') {
      pcVar5 = FUN_0008fe72 + 1;
      pcVar7 = FUN_0008fdf6 + 1;
      param_2 = 0x40;
      FUN_00019060(auStack_f0);
    }
    else {
      if (cVar1 != '3') {
                    /* WARNING: Subroutine does not return */
        FUN_00080764();
      }
      FUN_0008b6e8(auStack_f0,0,0xcc);
      local_24 = 0x48;
      if ((0x31e < param_2 - 1) || ((param_2 & 0x1f) != 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("bad -a%u",param_2);
      }
      pcVar5 = (code *)&LAB_0008fc86_1;
      local_24 = 200 - (param_2 >> 2);
      param_2 = param_2 >> 3;
      pcVar7 = FUN_0008fc3e + 1;
    }
    uVar3 = FUN_00097610(0x1000);
    while( true ) {
      iVar4 = FUN_00097164(iVar2,uVar3,0x1000);
      if (iVar4 < 1) break;
      (*pcVar7)(auStack_f0,uVar3);
    }
    if (iVar4 == 0) {
      (*pcVar5)(auStack_f0,uVar3);
      uVar6 = FUN_000976be(param_2 * 2 + 1);
      FUN_000806a8(uVar6,uVar3,param_2);
    }
    else {
      uVar6 = 0;
      FUN_000977ac("can\'t read \'%s\'",param_1);
    }
    FUN_0008603c(uVar3);
    if (iVar2 != 0) {
      FUN_0009ea74(iVar2);
    }
  }
  return uVar6;
}
