// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avio_rl16、avio_rl32、avio_get_str16le、avio_skip、avio_rl64，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00027e44
// 地址：0x27e44
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00027e44(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int local_428;
  int local_424;
  int local_420;
  char local_41c;

  iVar7 = *(int *)(param_1 + 0xc);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = avio_rl16(uVar8);
  if (0 < iVar1) {
    iVar9 = 0;
    do {
      avio_rl16(uVar8);
      iVar2 = avio_rl16(uVar8);
      iVar3 = avio_rl16(uVar8);
      uVar4 = avio_rl16(uVar8);
      uVar5 = avio_rl32(uVar8);
      iVar6 = avio_get_str16le(uVar8,iVar3,&local_428,0x400);
      if (iVar6 < iVar3) {
        iVar3 = iVar3 - iVar6;
        avio_skip(uVar8,iVar3,iVar3,iVar3 >> 0x1f);
      }
      if ((((local_428 == 0x65707341) && (local_424 == 0x61527463)) && (local_420 == 0x586f6974)) &&
         (local_41c == '\0')) {
        switch(uVar4) {
        case 2:
        case 5:
          uVar4 = avio_rl16();
          break;
        case 3:
          uVar4 = avio_rl32();
          break;
        case 4:
          uVar4 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
          break;
        default:
          uVar4 = 0x80000000;
        }
        if (iVar2 < 0x80) {
          *(undefined4 *)(iVar7 + (iVar2 + 0x4c81) * 8) = uVar4;
        }
      }
      else if (((local_428 == 0x65707341) && (local_424 == 0x61527463)) &&
              ((local_420 == 0x596f6974 && (local_41c == '\0')))) {
        switch(uVar4) {
        case 2:
        case 5:
          uVar4 = avio_rl16();
          break;
        case 3:
          uVar4 = avio_rl32();
          break;
        case 4:
          uVar4 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
          break;
        default:
          uVar4 = 0x80000000;
        }
        if (iVar2 < 0x80) {
          *(undefined4 *)(iVar7 + (iVar2 + 0x4c81) * 8 + 4) = uVar4;
        }
      }
      else {
        FUN_00027ad0(param_1,&local_428,uVar4,uVar5,0x10);
      }
      iVar9 = iVar9 + 1;
    } while (iVar1 != iVar9);
  }
  return 0;
}
