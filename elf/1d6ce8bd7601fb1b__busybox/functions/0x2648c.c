// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00026460、FUN_000977fe、FUN_000911f0、FUN_0009ce5c、FUN_0009d094，使用字符串 "standard input"，并访问全局量 DAT_000d9244，根据条件分支处理。
// 名称：FUN_0002648c
// 地址：0x2648c
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0002648c(char *param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  char *pcVar6;
  int local_24;
  undefined4 uStack_20;

  pcVar6 = param_1;
  local_24 = param_2;
  uStack_20 = param_3;
  FUN_00026460(param_2);
  do {
    if (DAT_000d9244 < DAT_000d9240) {
      cVar5 = '\x01';
      iVar4 = 0;
LAB_00026508:
      *param_1 = cVar5;
      return iVar4;
    }
    if (DAT_000d924c == (undefined *)0x0) {
      pcVar1 = *(char **)(DAT_000d9248 + DAT_000d9240 * 4);
      if (pcVar1 == "standard input") {
        puVar2 = &DAT_000d9090;
LAB_000264d6:
        DAT_000d924c = puVar2;
        goto LAB_000264d8;
      }
      puVar2 = (undefined *)FUN_000977fe(pcVar1,&DAT_000a7bb9,DAT_000d9248,DAT_000d9240,pcVar6);
      if (puVar2 != (undefined *)0x0) goto LAB_000264d6;
      DAT_000d923c = 1;
    }
    else {
LAB_000264d8:
      puVar2 = DAT_000d924c;
      iVar4 = FUN_000911f0(DAT_000d924c,&local_24);
      if (iVar4 != 0) {
        cVar5 = *(char *)(iVar4 + local_24 + -1);
        if ((cVar5 == '\n') || (cVar5 == '\0')) {
          *(undefined1 *)(iVar4 + local_24 + -1) = 0;
          if (cVar5 == '\0') {
            iVar3 = FUN_0009ce5c(puVar2);
            if (iVar3 == -1) {
              cVar5 = '\x02';
            }
            else {
              FUN_0009d094(iVar3,puVar2);
            }
          }
        }
        else {
          cVar5 = '\x01';
        }
        goto LAB_00026508;
      }
      FUN_00024318(puVar2);
      DAT_000d924c = (undefined *)0x0;
    }
    DAT_000d9240 = DAT_000d9240 + 1;
  } while( true );
}
