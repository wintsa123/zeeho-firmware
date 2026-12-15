// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0006169a，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061668
// 地址：0x61668
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00061668(undefined4 *param_1)

{
  undefined1 uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;

  iVar4 = param_1[0x28];
  if (iVar4 != 0x27) {
    if (iVar4 == 0x2a) {
      bVar2 = true;
      *param_1 = 2;
      if (param_1[4] != 7) {
        return 0xfffffc22;
      }
      *(undefined1 *)(param_1 + 0x2c) = 0;
      if (*(char *)((int)param_1 + 0xaa) == '\0') {
        switch(param_1[3]) {
        case 4:
        case 5:
          bVar2 = true;
          *(undefined1 *)((int)param_1 + 0xb5) = 2;
          break;
        default:
          return 0xfffffc21;
        case 7:
          bVar2 = true;
          *(undefined1 *)((int)param_1 + 0xb5) = 3;
          break;
        case 10:
          bVar2 = true;
          *(undefined1 *)((int)param_1 + 0xb5) = 5;
          break;
        case 0xe:
          bVar2 = true;
          *(undefined1 *)((int)param_1 + 0xb5) = 7;
          break;
        case 0x14:
        case 0x1c:
          bVar2 = true;
          *(undefined1 *)((int)param_1 + 0xb5) = 10;
        }
      }
      else {
        *(char *)((int)param_1 + 0xb5) = (char)param_1[0x2b];
      }
      goto LAB_0006169a;
    }
    if (iVar4 != 0x17) {
      return 0xfffffc1f;
    }
  }
  *param_1 = 0x20;
  if (param_1[4] != 7) {
    return 0xfffffc22;
  }
  bVar2 = false;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)((int)param_1 + 0xb5) = 0;
LAB_0006169a:
  iVar4 = param_1[0xd];
  if (0 < iVar4) {
    uVar1 = *(undefined1 *)(param_1 + 3);
    piVar3 = param_1 + 0x14;
    puVar6 = (undefined1 *)((int)param_1 + 0xb6);
    do {
      puVar5 = puVar6 + 1;
      *puVar6 = uVar1;
      puVar6[5] = uVar1;
      if ((((bVar2) && (*(char *)((int)param_1 + 0xaa) == '\0')) && (param_1[7] != 0)) &&
         ((*piVar3 != 0 && ((int)(uint)*(byte *)((int)param_1 + 0xb5) < piVar3[1])))) {
        *(char *)((int)param_1 + 0xb5) = (char)piVar3[1];
      }
      piVar3 = piVar3 + 2;
      puVar6 = puVar5;
    } while ((undefined1 *)((int)param_1 + 0xb6) + iVar4 != puVar5);
  }
  return 0;
}
