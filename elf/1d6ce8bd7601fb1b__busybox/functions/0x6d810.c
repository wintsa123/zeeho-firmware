// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_00097288、FUN_000974ac、FUN_0006d7bc，使用字符串 "%s: exit status %u"，并访问全局量 DAT_000d9240，根据条件分支处理。
// 名称：FUN_0006d810
// 地址：0x6d810
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0006d810(undefined4 param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint local_1c;

  local_1c = param_2;
  puVar1 = (undefined4 *)FUN_000986b4();
  uVar8 = *puVar1;
  do {
    iVar2 = FUN_00097288(&local_1c);
    if (iVar2 < 1) {
      *puVar1 = uVar8;
      return;
    }
    for (puVar7 = DAT_000d9240; puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[0x11]) {
      if (puVar7[7] == iVar2) {
        uVar5 = local_1c & 0x7f;
        if ((uVar5 == 0) && ((local_1c & 0xff00) != 0)) {
          pcVar3 = "%s: exit status %u";
          uVar4 = puVar7[0x13];
          uVar5 = (local_1c & 0xffff) >> 8;
          uVar6 = local_1c;
LAB_0006d854:
          FUN_000974ac(pcVar3,uVar4,uVar5,uVar6,param_1);
        }
        else {
          uVar6 = (local_1c & 0xffff) - 1;
          if (uVar6 < 0xff) {
            uVar4 = puVar7[0x13];
            pcVar3 = "%s: exit signal %u";
            goto LAB_0006d854;
          }
        }
        puVar7[7] = 1;
        FUN_0006d7bc(*puVar7);
        break;
      }
    }
  } while( true );
}
