// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000812cc、FUN_0008b8ec、FUN_00090300、FUN_0009777e、FUN_00098b08，使用字符串 "%lld "，并访问全局量 LAB_00049746，根据条件分支处理。
// 名称：FUN_00049738
// 地址：0x49738
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00049738(char *param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint extraout_r1;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  char *local_20;
  uint uStack_1c;

  pcVar6 = *(char **)(param_2 + 4);
  uVar4 = param_2;
  local_20 = param_1;
  uStack_1c = param_2;
  if (pcVar6 != (char *)0x0) goto LAB_00049746;
  do {
    do {
      FUN_000812cc();
      param_2 = extraout_r1;
LAB_00049746:
      iVar8 = *(int *)(param_2 + 8);
    } while (((iVar8 == 0) || (*pcVar6 != '-')) || (pcVar6[1] != '-'));
    puVar5 = &DAT_000a364c;
    pcVar6 = pcVar6 + 2;
    uVar7 = 0xb;
    do {
      iVar1 = FUN_0008b8ec(pcVar6,puVar5 + 1);
      if (iVar1 == 0) {
        if ((int)((uint)*(byte *)((int)puVar5 + 0xe) << 0x1d) < 0) {
          uVar4 = uVar4 + 8;
          pcVar6 = (char *)FUN_00090300(iVar8);
        }
        else {
          pcVar6 = (char *)(int)*(char *)((int)puVar5 + 0xf);
          uVar4 = uVar4 + 4;
        }
        uVar7 = (int)pcVar6 >> 0x1f;
        if ((*(int *)(uVar4 + 4) == 0) || (*(int *)(uVar4 + 8) != 0)) break;
        uVar2 = FUN_0009777e();
        local_20 = pcVar6;
        uStack_1c = uVar7;
        iVar1 = FUN_00098b08(uVar2,*puVar5,&local_20);
        if (iVar1 != -1) {
          uVar7 = *(byte *)((int)puVar5 + 0xe) & 0xb;
          uVar4 = uStack_1c;
          pcVar6 = local_20;
          if ((int)((uint)*(byte *)((int)puVar5 + 0xe) << 0x1b) < 0) {
            pcVar6 = (char *)((uint)local_20 >> 9 | uStack_1c << 0x17);
            uVar4 = uStack_1c >> 9;
          }
          if (uVar7 != 3) {
            if (3 < uVar7) {
              return 0;
            }
            if (uVar7 == 1) {
              uVar4 = (int)pcVar6 >> 0x1f;
              pcVar3 = "%lld\n";
              goto LAB_000497e6;
            }
            if (uVar7 != 2) {
              return 0;
            }
            uVar4 = 0;
          }
          pcVar3 = "%llu\n";
LAB_000497e6:
          FUN_0008a950(pcVar3,uVar7,pcVar6,uVar4);
          return 0;
        }
        FUN_00080ec8(*(undefined4 *)(uVar4 + 4));
      }
      uVar7 = uVar7 - 1;
      puVar5 = puVar5 + 4;
    } while (uVar7 != 0);
  } while( true );
}
