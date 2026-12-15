// 功能：实现 gcfDumpArray：输出日志或调试信息；调用 gcfDumpApi，使用字符串 "$$ <nil>"，并访问全局量 DAT_00055500，根据条件分支处理。
// 名称：gcfDumpArray
// 地址：0x19d04
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcfDumpArray(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (DAT_00055500 == 0 || param_2 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    gcfDumpApi("$$ <nil>");
  }
  else {
    uVar3 = 0;
LAB_00019d58:
    do {
      iVar2 = param_2 - uVar3;
      if (iVar2 == 2) {
        iVar1 = param_1 + uVar3 * 4;
        iVar2 = uVar3 * 4;
        uVar3 = uVar3 + 2;
        gcfDumpApi("$$ 0x%08X: 0x%08X 0x%08X",iVar1,*(undefined4 *)(param_1 + iVar2),
                   *(undefined4 *)(iVar1 + 4));
      }
      else {
        iVar1 = param_1 + uVar3 * 4;
        if (iVar2 == 3) {
          iVar1 = param_1 + uVar3 * 4;
          iVar2 = uVar3 * 4;
          uVar3 = uVar3 + 3;
          gcfDumpApi("$$ 0x%08X: 0x%08X 0x%08X 0x%08X",iVar1,*(undefined4 *)(param_1 + iVar2),
                     *(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8));
          if (param_2 <= uVar3) break;
          goto LAB_00019d58;
        }
        if (iVar2 == 1) {
          iVar2 = uVar3 * 4;
          uVar3 = uVar3 + 1;
          gcfDumpApi("$$ 0x%08X: 0x%08X",iVar1,*(undefined4 *)(param_1 + iVar2));
        }
        else {
          iVar2 = uVar3 * 4;
          uVar3 = uVar3 + 4;
          gcfDumpApi("$$ 0x%08X: 0x%08X 0x%08X 0x%08X 0x%08X",iVar1,*(undefined4 *)(param_1 + iVar2)
                     ,*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar1 + 8),
                     *(undefined4 *)(iVar1 + 0xc));
        }
      }
    } while (uVar3 < param_2);
  }
  gcfDumpApi("$$ **********");
  return 0;
}
