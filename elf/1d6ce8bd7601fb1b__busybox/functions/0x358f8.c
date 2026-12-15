// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009dd58、FUN_00097078、FUN_0009dd94、FUN_0009ca14、FUN_0009ea28，使用字符串 "COLUMNS=%d;LINES=%d;export COLUMNS LINES; "，并访问全局量 DAT_000d9228，返回处理结果。
// 名称：FUN_000358f8
// 地址：0x358f8
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000358f8(void)

{
  undefined4 uVar1;
  undefined8 local_54;
  undefined4 local_4c;
  undefined4 uStack_48;
  uint local_44;
  uint local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_54 = 0;
  FUN_0009dd58(2,&DAT_000d9228);
  local_4c = DAT_000d9228;
  uStack_48 = DAT_000d922c;
  local_3c = DAT_000d9238;
  uStack_38 = DAT_000d923c;
  uStack_34 = DAT_000d9240;
  uStack_30 = DAT_000d9244;
  local_2c = DAT_000d9248;
  uStack_28 = DAT_000d924c;
  uStack_24 = _DAT_000d9250;
  uStack_20 = DAT_000d9254;
  local_1c = DAT_000d9258;
  uStack_18 = DAT_000d925c;
  uStack_14 = DAT_000d9260;
  local_44 = DAT_000d9230 | 0x880;
  local_40 = DAT_000d9234 & 0xffffffe4;
  FUN_00097078(0xc00c,&LAB_000359b8_1);
  FUN_0009dd94(2,0,&local_4c);
  FUN_0009ca14(&DAT_000aa60b,&DAT_000d9000);
  FUN_0009ea28(3);
  FUN_0009fd54(&DAT_000aa61f,&local_54,(int)&local_54 + 2);
  FUN_0009ca14(&DAT_000aa62a,&DAT_000d9000);
  uVar1 = FUN_00098b08(2,0x5414,&local_54);
  FUN_0009dd94(2,0,&DAT_000d9228);
  FUN_0008a950("COLUMNS=%d;LINES=%d;export COLUMNS LINES;\n",local_54._2_2_,(undefined2)local_54);
  return uVar1;
}
