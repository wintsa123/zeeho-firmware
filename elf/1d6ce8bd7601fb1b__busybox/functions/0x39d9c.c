// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_0008b6e8、FUN_0008b908、FUN_000397c0、FUN_00039d50，使用字符串 "././@LongLink"，并访问全局量 DAT_000aa770，包含循环遍历。
// 名称：FUN_00039d9c
// 地址：0x39d9c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00039d9c(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 auStack_220 [100];
  undefined4 local_1bc [6];
  undefined1 auStack_1a4 [32];
  undefined1 local_184;

  iVar1 = FUN_0008b934(param_3);
  iVar1 = param_4 + 1 + iVar1;
  FUN_0008b6e8(auStack_220,0,0x200);
  FUN_0008b908(auStack_220,"././@LongLink");
  puVar3 = local_1bc;
  pcVar5 = "0000000";
  do {
    pcVar6 = pcVar5 + 8;
    uVar2 = *(undefined4 *)(pcVar5 + 4);
    *puVar3 = *(undefined4 *)pcVar5;
    puVar3[1] = uVar2;
    puVar3 = puVar3 + 2;
    pcVar5 = pcVar6;
  } while (pcVar6 != "list");
  FUN_000397c0(auStack_1a4,0xc,iVar1,iVar1 >> 0x1f);
  local_184 = param_2;
  FUN_00039d50(param_1,auStack_220);
  uVar4 = (uint)(iVar1 * -0x800000) >> 0x17;
  FUN_00080e00(param_1,param_3,iVar1 + param_4 * -2);
  FUN_00080e00(param_1,&DAT_000aa770,param_4 << 1);
  FUN_0008b6e8(auStack_220,0,uVar4);
  FUN_00080e00(param_1,auStack_220,uVar4);
  return;
}
