// 功能：实现 gzgetc：处理相关业务逻辑；调用 FUN_4215c410、CARRY4、FUN_4215c4b8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：gzgetc
// 地址：0x4215c794
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint gzgetc(uint *param_1)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  byte local_24 [8];

  if (param_1 == (uint *)0x0) {
    return 0xffffffff;
  }
  if ((param_1[4] == 0x1c4f) && (param_1[0x17] == 0 || param_1[0x17] == 0xfffffffb)) {
    if (*param_1 != 0) {
      uVar4 = param_1[2];
      pbVar2 = (byte *)param_1[1];
      *param_1 = *param_1 - 1;
      param_1[2] = uVar4 + 1;
      param_1[3] = param_1[3] + (uint)(0xfffffffe < uVar4);
      param_1[1] = (uint)(pbVar2 + 1);
      return (uint)*pbVar2;
    }
    if (param_1[0x16] != 0) {
      uVar6 = param_1[0x14];
      uVar7 = param_1[0x15];
      param_1[0x16] = 0;
      uVar4 = 0;
      if (uVar6 != 0 || uVar7 != 0) {
        do {
          if (uVar4 == 0) {
            if ((param_1[0x10] != 0) && (param_1[0x1a] == 0)) break;
            iVar1 = FUN_4215c410(param_1);
            if (iVar1 == -1) {
              return 0xffffffff;
            }
          }
          else {
            uVar3 = 0;
            uVar5 = param_1[2];
            if ((int)uVar7 < (int)(uint)(uVar6 < uVar4)) {
              uVar3 = uVar4 - uVar6;
            }
            *param_1 = uVar3;
            if ((int)uVar7 < (int)(uint)(uVar6 < uVar4)) {
              uVar4 = uVar6;
            }
            bVar8 = uVar6 < uVar4;
            uVar6 = uVar6 - uVar4;
            uVar7 = uVar7 - bVar8;
            param_1[2] = uVar5 + uVar4;
            param_1[3] = param_1[3] + (uint)CARRY4(uVar5,uVar4);
            param_1[1] = param_1[1] + uVar4;
            if (uVar6 == 0 && uVar7 == 0) break;
          }
          uVar4 = *param_1;
        } while( true );
      }
    }
    iVar1 = FUN_4215c4b8(param_1,local_24,1);
    if (0 < iVar1) {
      return (uint)local_24[0];
    }
  }
  return 0xffffffff;
}
