// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_0001ce7c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ce48
// 地址：0x1ce48
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001ce48(byte *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;

  if (param_1 == (byte *)0x0) {
    return -1;
  }
  iVar2 = 0;
  do {
    uVar3 = (uint)*param_1;
    if (uVar3 < 0x80) {
      bVar6 = param_2 != 0;
      iVar4 = 0;
      if (bVar6) {
        iVar4 = param_3 - iVar2;
      }
      param_1 = param_1 + 1;
      if ((bVar6 && param_3 != iVar2) && iVar4 < 0 == (bVar6 && SBORROW4(param_3,iVar2))) {
        *(uint *)(param_2 + iVar2 * 4) = uVar3;
      }
    }
    else {
      if (uVar3 < 0xc0) {
        return -1;
      }
      if (uVar3 < 0xe0) {
        if (0x3f < (param_1[1] ^ 0x80)) {
          return -1;
        }
        iVar4 = 2;
        uVar3 = param_1[1] & 0x3f | (uVar3 & 0x1f) << 6;
LAB_0001ce7c:
        param_1 = param_1 + iVar4;
      }
      else {
        if (uVar3 < 0xf0) {
          uVar5 = (uint)param_1[1];
          if (0x3f < (uVar5 ^ 0x80)) {
            return -1;
          }
          if (0x3f < (param_1[2] ^ 0x80)) {
            return -1;
          }
          iVar4 = 3;
        }
        else {
          if (uVar3 < 0xf8) {
            uVar5 = (uint)param_1[1];
            if (0x3f < (uVar5 ^ 0x80)) {
              return -1;
            }
            iVar4 = 4;
          }
          else if (uVar3 < 0xfc) {
            uVar5 = (uint)param_1[1];
            if (0x3f < (uVar5 ^ 0x80)) {
              return -1;
            }
            iVar4 = 5;
          }
          else {
            if (0xfd < uVar3) {
              return -1;
            }
            uVar5 = (uint)param_1[1];
            if (0x3f < (uVar5 ^ 0x80)) {
              return -1;
            }
            iVar4 = 6;
          }
          if (0x3f < (param_1[2] ^ 0x80)) {
            return -1;
          }
          if (0x3f < (param_1[3] ^ 0x80)) {
            return -1;
          }
          if (iVar4 != 4) {
            if (0x3f < (param_1[4] ^ 0x80)) {
              return -1;
            }
            if (iVar4 == 6) {
              if (0x3f < (param_1[5] ^ 0x80)) {
                return -1;
              }
            }
            else {
              iVar4 = 5;
            }
          }
        }
        uVar3 = param_1[2] & 0x3f | (uVar5 & 0x3f | (uVar3 & 0x7f >> iVar4) << 6) << 6;
        if ((iVar4 == 3) || (uVar3 = param_1[3] & 0x3f | uVar3 << 6, iVar4 == 4)) goto LAB_0001ce7c;
        uVar3 = param_1[4] & 0x3f | uVar3 << 6;
        if (iVar4 != 6) {
          iVar4 = 5;
          goto LAB_0001ce7c;
        }
        pbVar1 = param_1 + 5;
        param_1 = param_1 + 6;
        uVar3 = *pbVar1 & 0x3f | uVar3 << 6;
        if (uVar3 == 0xffffffff) {
          return -1;
        }
      }
      bVar6 = param_2 != 0;
      iVar4 = 0;
      if (bVar6) {
        iVar4 = param_3 - iVar2;
      }
      if ((bVar6 && param_3 != iVar2) && iVar4 < 0 == (bVar6 && SBORROW4(param_3,iVar2))) {
        *(uint *)(param_2 + iVar2 * 4) = uVar3;
      }
    }
    if (uVar3 == 0) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
