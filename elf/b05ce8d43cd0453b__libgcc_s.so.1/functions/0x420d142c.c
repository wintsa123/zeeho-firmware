// 功能：实现 __mulvdi3：中止执行流程或报告断言失败；调用 CARRY4、abort，操作全局量 LAB_420d14fc，根据条件分支处理，返回处理结果。
// 名称：__mulvdi3
// 地址：0x420d142c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __mulvdi3(uint param_1,uint param_2,uint param_3,uint param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;

  if (param_2 == (int)param_1 >> 0x1f) {
    if (param_4 == (int)param_3 >> 0x1f) {
      return (longlong)(int)param_1 * (longlong)(int)param_3;
    }
    uVar3 = (uint)((ulonglong)param_4 * (ulonglong)param_1);
    iVar5 = (int)((ulonglong)param_4 * (ulonglong)param_1 >> 0x20);
    lVar1 = (ulonglong)param_3 * (ulonglong)param_1;
    if ((int)param_4 < 0) {
      iVar5 = iVar5 - param_1;
    }
    if ((int)param_1 < 0) {
      bVar7 = uVar3 < param_3;
      uVar3 = uVar3 - param_3;
      iVar5 = (iVar5 - param_4) - (uint)bVar7;
    }
  }
  else {
    if (param_4 != (int)param_3 >> 0x1f) {
      if ((int)param_2 < 0) {
        if ((int)param_4 < 0) {
          if ((((param_4 & param_2) == 0xffffffff) && (param_3 != 0 || param_1 != 0)) &&
             (iVar5 = ((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) - param_1) - param_3,
             -1 < iVar5)) {
            return CONCAT44(iVar5,(int)((ulonglong)param_1 * (ulonglong)param_3));
          }
          goto LAB_420d14fc;
        }
        if (param_2 != 0xffffffff || param_4 != 0) goto LAB_420d14fc;
        uVar4 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
        iVar5 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) - param_3;
      }
      else {
        if (-1 < (int)param_4) {
          if ((param_4 == 0 && param_2 == 0) &&
             (-1 < (longlong)((ulonglong)param_1 * (ulonglong)param_3))) {
            return (ulonglong)param_1 * (ulonglong)param_3;
          }
          goto LAB_420d14fc;
        }
        if (param_4 != 0xffffffff || param_2 != 0) goto LAB_420d14fc;
        uVar4 = (undefined4)((ulonglong)param_1 * (ulonglong)param_3);
        iVar5 = (int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) - param_1;
      }
      if (iVar5 < 0) {
        return CONCAT44(iVar5,uVar4);
      }
      goto LAB_420d14fc;
    }
    uVar3 = (uint)((ulonglong)param_2 * (ulonglong)param_3);
    iVar5 = (int)((ulonglong)param_2 * (ulonglong)param_3 >> 0x20);
    lVar1 = (ulonglong)param_1 * (ulonglong)param_3;
    if ((int)param_2 < 0) {
      iVar5 = iVar5 - param_3;
    }
    if ((int)param_3 < 0) {
      bVar7 = uVar3 < param_1;
      uVar3 = uVar3 - param_1;
      iVar5 = (iVar5 - param_2) - (uint)bVar7;
    }
  }
  uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
  iVar2 = uVar3 + uVar6;
  if (iVar5 + (uint)CARRY4(uVar3,uVar6) == iVar2 >> 0x1f) {
    return CONCAT44(iVar2,(int)lVar1);
  }
LAB_420d14fc:
                    /* WARNING: Subroutine does not return */
  abort();
}
