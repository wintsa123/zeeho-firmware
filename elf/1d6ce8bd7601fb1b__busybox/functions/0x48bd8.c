// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a950、FUN_0008b934、FUN_00097a02，使用字符串 "pipefail"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00048bd8
// 地址：0x48bd8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1 FUN_00048bd8(undefined1 param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  if (param_2 == 0x78) {
    *(undefined1 *)(DAT_000d9a80 + 0x43) = param_1;
LAB_00048bfc:
    uVar1 = 0;
  }
  else {
    if (param_2 < 0x79) {
      if (param_2 == 0x6f) {
        if (param_3 == 0) {
          pcVar5 = "pipefail";
          iVar4 = 0;
          do {
            iVar3 = DAT_000d9a80 + iVar4;
            iVar4 = iVar4 + 1;
            if (*(char *)(iVar3 + 0x40) == '\0') {
              uVar2 = 0x2b;
            }
            else {
              uVar2 = 0x2d;
            }
            FUN_0008a950("set %co %s\n",uVar2,pcVar5);
            iVar3 = FUN_0008b934(pcVar5);
            pcVar5 = pcVar5 + iVar3 + 1;
          } while (*pcVar5 != '\0');
          return 0;
        }
        iVar4 = FUN_00097a02("pipefail",param_3,param_3,0x6f,param_4);
        if (iVar4 < 0) {
LAB_00048c54:
          *(undefined1 *)(DAT_000d9a80 + 0x42) = param_1;
        }
        else {
          *(undefined1 *)(iVar4 + DAT_000d9a80 + 0x40) = param_1;
        }
        goto LAB_00048bfc;
      }
      if (param_2 < 0x70) {
        if (param_2 == 0x65) goto LAB_00048c54;
        if (param_2 == 0x6e) {
          *(undefined1 *)(DAT_000d9a80 + 0x41) = param_1;
          goto LAB_00048bfc;
        }
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}
