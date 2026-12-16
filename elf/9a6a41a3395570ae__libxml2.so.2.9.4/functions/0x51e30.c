// 功能：实现 xmlOutputBufferFlush：复制、移动或整理数据；调用 xmlCharEncOutput、__xmlIOErr、xmlBufContent、xmlBufUse、xmlBufShrink，操作全局量 LAB_00051e6e、LAB_00051ecc，根据条件分支处理，包含循环遍历。
// 名称：xmlOutputBufferFlush
// 地址：0x51e30
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlOutputBufferFlush(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;

  if ((param_1 == (undefined4 *)0x0) || (param_1[7] != 0)) {
    return -1;
  }
  iVar3 = 0;
  if ((param_1[5] != 0) && (param_1[3] != 0)) {
    do {
      iVar4 = xmlCharEncOutput(param_1,0);
      if (iVar4 < 0) {
        __xmlIOErr(8,0x608,0);
        param_1[7] = 0x608;
        return -1;
      }
    } while (iVar4 != 0);
    if ((param_1[5] != 0) && (param_1[3] != 0)) {
      pcVar5 = (code *)param_1[1];
      if (pcVar5 == (code *)0x0) goto LAB_00051e6e;
      uVar6 = *param_1;
      uVar1 = xmlBufContent();
      uVar2 = xmlBufUse(param_1[5]);
      iVar3 = (*pcVar5)(uVar6,uVar1,uVar2);
      if (-1 < iVar3) {
        xmlBufShrink(param_1[5],iVar3);
        goto LAB_00051e6e;
      }
      goto LAB_00051ecc;
    }
  }
  pcVar5 = (code *)param_1[1];
  if (pcVar5 != (code *)0x0) {
    uVar6 = *param_1;
    uVar1 = xmlBufContent(param_1[4]);
    uVar2 = xmlBufUse(param_1[4]);
    iVar3 = (*pcVar5)(uVar6,uVar1,uVar2);
    if (iVar3 < 0) {
LAB_00051ecc:
      __xmlIOErr(8,0x609,0);
      param_1[7] = 0x609;
      return iVar3;
    }
    xmlBufShrink(param_1[4],iVar3);
  }
LAB_00051e6e:
  param_1[6] = param_1[6] + iVar3;
  return iVar3;
}
