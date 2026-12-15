// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035f68、FUN_000974ee、FUN_000974ac、FUN_0008b8ec、FUN_00072c58，使用字符串 "%s/%s/%s"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00074f38
// 地址：0x74f38
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00074f38(char *param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  int local_2c [2];

  iVar1 = DAT_000d9a98;
  local_2c[0] = 0x7fffffff;
  pcVar2 = (char *)FUN_00035f68(param_1,local_2c);
  if (pcVar2 == (char *)0x0) {
    if (*param_1 == '/') {
      return;
    }
    pcVar3 = (char *)FUN_000974ee("%s/%s/%s","/lib/modules",param_2,param_1);
    pcVar2 = (char *)FUN_00035f68(pcVar3,local_2c);
    if (pcVar2 == (char *)0x0) {
      FUN_000974ac("module \'%s\' not found",pcVar3);
      goto LAB_00074f80;
    }
    param_1 = pcVar3;
  }
  else {
    pcVar3 = (char *)0x0;
  }
  uVar7 = 1;
  do {
    if ((iVar1 >> (uVar7 & 0xff)) << 0x1f < 0) {
      if ((0x7ffc >> (uVar7 & 0xff)) << 0x1f < 0) {
        puVar8 = *(undefined1 **)(&UNK_000a4680 + uVar7 * 4);
      }
      else {
        puVar8 = param_3;
      }
      iVar4 = FUN_0008b8ec(puVar8,"filename");
      if (iVar4 == 0) {
        FUN_00072c58(param_1,"filename");
      }
      else {
        pcVar5 = pcVar2;
        while (pcVar5 = (char *)FUN_0008b248(pcVar5,*puVar8,
                                             local_2c[0] - ((int)pcVar5 - (int)pcVar2)),
              pcVar5 != (char *)0x0) {
          pcVar6 = (char *)FUN_00097a30(pcVar5,puVar8);
          if (((pcVar6 != (char *)0x0) && (*pcVar6 == '=')) && ((pcVar5[-1] & 0x7fU) == 0)) {
            pcVar6 = pcVar6 + 1;
            FUN_00072c58(pcVar6,puVar8);
            iVar4 = FUN_0008b934(pcVar6);
            pcVar5 = pcVar6 + iVar4;
          }
          pcVar5 = pcVar5 + 1;
        }
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 != 0xf);
  FUN_0008603c(pcVar2);
LAB_00074f80:
  FUN_0008603c(pcVar3);
  return;
}
