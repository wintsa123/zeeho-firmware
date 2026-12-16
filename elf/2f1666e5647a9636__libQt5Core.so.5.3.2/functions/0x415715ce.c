// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_error_string、QAbstractFileEngine::setError、read、CARRY4、__errno_location，操作全局量 LAB_41571698、LAB_41571642，根据条件分支处理，包含循环遍历。
// 名称：FUN_415715ce
// 地址：0x415715ce
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined8 FUN_415715ce(int param_1,int param_2,uint param_3,int param_4)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  FILE *__stream;
  QAbstractFileEngine *pQVar7;
  bool bVar8;
  __off64_t __off;
  undefined1 auStack_2c [8];

  pQVar7 = *(QAbstractFileEngine **)(param_1 + 0xc);
  if ((param_4 < 0) || (param_4 != 0)) {
    qt_error_string((int)auStack_2c);
    QAbstractFileEngine::setError(pQVar7,1,auStack_2c);
  }
  else {
    if (*(int *)(param_1 + 0x50) == 0) {
      if (*(int *)(param_1 + 0x58) != -1) {
        uVar5 = 0;
        iVar6 = 0;
LAB_41571698:
        do {
          iVar2 = *(int *)(param_1 + 0x58);
          do {
            uVar4 = read(iVar2,(void *)(param_2 + uVar5),param_3 - uVar5);
            if (uVar4 != 0xffffffff) {
              if (uVar4 != 0xffffffff) {
                if ((int)uVar4 < 1) goto LAB_41571642;
                bVar8 = CARRY4(uVar5,uVar4);
                uVar5 = uVar5 + uVar4;
                iVar6 = iVar6 + ((int)uVar4 >> 0x1f) + (uint)bVar8;
                if ((int)(uint)(uVar5 < param_3) <= iVar6) goto LAB_41571642;
                goto LAB_41571698;
              }
              break;
            }
            piVar3 = __errno_location();
          } while (*piVar3 == 4);
          piVar3 = __errno_location();
        } while (*piVar3 == 4);
        goto LAB_41571662;
      }
    }
    else {
      uVar5 = 0;
      iVar6 = 0;
      do {
        while( true ) {
          sVar1 = fread((void *)(param_2 + uVar5),1,param_3 - uVar5,*(FILE **)(param_1 + 0x50));
          iVar2 = feof(*(FILE **)(param_1 + 0x50));
          if ((iVar2 != 0) && (sVar1 == 0)) {
            __stream = *(FILE **)(param_1 + 0x50);
            __off = ftello64(__stream);
            fseeko64(__stream,__off,0);
            goto LAB_41571642;
          }
          bVar8 = CARRY4(uVar5,sVar1);
          uVar5 = uVar5 + sVar1;
          iVar6 = iVar6 + (uint)bVar8;
          if (iVar2 != 0) goto LAB_41571642;
          if (sVar1 != 0) break;
          piVar3 = __errno_location();
          if (*piVar3 != 4) goto LAB_41571662;
        }
      } while (iVar6 < (int)(uint)(uVar5 < param_3));
LAB_41571662:
      if (uVar5 != 0 || iVar6 != 0) goto LAB_41571642;
    }
    __errno_location();
    qt_error_string((int)auStack_2c);
    QAbstractFileEngine::setError(pQVar7,1,auStack_2c);
  }
  iVar6 = -1;
  FUN_414d7bdc(auStack_2c);
  uVar5 = 0xffffffff;
LAB_41571642:
  return CONCAT44(iVar6,uVar5);
}
