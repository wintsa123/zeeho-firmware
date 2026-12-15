// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41571836、fileno、fcntl、fread、feof，操作全局量 LAB_415763dc、LAB_4157638a，根据条件分支处理，包含循环遍历。
// 名称：FUN_415762b6
// 地址：0x415762b6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415762b6(int param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  int *piVar5;
  QAbstractFileEngine *pQVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_2c [8];

  if (*(int *)(param_1 + 0x50) != 0) {
    pQVar6 = *(QAbstractFileEngine **)(param_1 + 0xc);
    iVar1 = FUN_41571836();
    if (iVar1 != 0) {
      iVar9 = 2;
      iVar1 = fileno(*(FILE **)(param_1 + 0x50));
      uVar2 = fcntl(iVar1,3);
      uVar7 = uVar2 & 0x800;
      iVar1 = 0;
      if (uVar7 == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = 0;
      }
      while( true ) {
        if (uVar7 == 0) {
          iVar3 = fileno(*(FILE **)(param_1 + 0x50));
          fcntl(iVar3,4,uVar2 | 0x800);
        }
        do {
          sVar4 = fread(param_2 + iVar1,1,param_3 - iVar1,*(FILE **)(param_1 + 0x50));
          if (sVar4 != 0) {
            iVar8 = iVar1 + sVar4;
            goto LAB_415763dc;
          }
          iVar3 = feof(*(FILE **)(param_1 + 0x50));
        } while ((iVar3 == 0) && (piVar5 = __errno_location(), *piVar5 == 4));
        if (iVar1 != 0) {
          if (uVar7 != 0) {
            return iVar1;
          }
          goto LAB_4157638a;
        }
        if (uVar7 == 0) {
          iVar3 = fileno(*(FILE **)(param_1 + 0x50));
          fcntl(iVar3,4,uVar2);
          while (iVar3 = fgetc(*(FILE **)(param_1 + 0x50)), iVar3 == -1) {
            piVar5 = __errno_location();
            if (*piVar5 != 4) goto LAB_4157638a;
          }
          *param_2 = (char)iVar3;
        }
        if (iVar9 == 1) break;
        iVar9 = 1;
        iVar1 = iVar8;
      }
LAB_415763dc:
      iVar1 = iVar8;
      if (uVar7 == 0) {
LAB_4157638a:
        iVar9 = fileno(*(FILE **)(param_1 + 0x50));
        fcntl(iVar9,4,uVar2);
        iVar8 = iVar1;
      }
      if ((iVar8 == 0) && (iVar1 = feof(*(FILE **)(param_1 + 0x50)), iVar1 == 0)) {
        __errno_location();
        qt_error_string((int)auStack_2c);
        QAbstractFileEngine::setError(pQVar6,1,auStack_2c);
        FUN_414d7bdc(auStack_2c);
        return -1;
      }
      return iVar8;
    }
  }
  iVar1 = FUN_415715ce(param_1,param_2,param_3,param_4);
  return iVar1;
}
