// 功能：实现 __asan_cplus_demangle_mangled_name：处理相关业务逻辑；调用 FUN_000351a4、FUN_000332bc、FUN_0002e7a8，操作全局量 LAB_000357c4，根据条件分支处理，包含循环遍历。
// 名称：__asan_cplus_demangle_mangled_name
// 地址：0x3570c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 __asan_cplus_demangle_mangled_name(int param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  bool bVar9;

  pcVar7 = *(char **)(param_1 + 0xc);
  if (*pcVar7 == '_') {
    *(char **)(param_1 + 0xc) = pcVar7 + 1;
    if (pcVar7[1] == 'Z') {
      *(char **)(param_1 + 0xc) = pcVar7 + 2;
      uVar3 = FUN_000351a4();
      if (param_2 == 0) {
        return uVar3;
      }
      if (-1 < *(int *)(param_1 + 8) << 0x1f) {
        return uVar3;
      }
      pbVar5 = *(byte **)(param_1 + 0xc);
      if (*pbVar5 != 0x2e) {
        return uVar3;
      }
      uVar8 = (uint)pbVar5[1];
      bVar9 = 0x5e < uVar8;
      if (uVar8 != 0x5f) {
        bVar9 = 0x18 < uVar8 - 0x61;
      }
      if (!bVar9 || (uVar8 == 0x5f || uVar8 - 0x61 == 0x19)) goto LAB_000357c4;
      do {
        if (9 < uVar8 - 0x30) {
          return uVar3;
        }
        uVar8 = (uint)*pbVar5;
        pbVar6 = pbVar5;
        while( true ) {
          while ((uVar8 == 0x2e && (pbVar6[1] - 0x30 < 10))) {
            pbVar1 = pbVar6 + 2;
            pbVar6 = pbVar6 + 2;
            bVar2 = *pbVar1;
            while (uVar8 = (uint)bVar2, uVar8 - 0x30 < 10) {
              pbVar6 = pbVar6 + 1;
              bVar2 = *pbVar6;
            }
          }
          *(byte **)(param_1 + 0xc) = pbVar6;
          uVar4 = FUN_000332bc(param_1,pbVar5,(int)pbVar6 - (int)pbVar5);
          uVar3 = FUN_0002e7a8(param_1,0x4e,uVar3,uVar4);
          pbVar5 = *(byte **)(param_1 + 0xc);
          if (*pbVar5 != 0x2e) {
            return uVar3;
          }
          uVar8 = (uint)pbVar5[1];
          bVar9 = 0x5e < uVar8;
          if (uVar8 != 0x5f) {
            bVar9 = 0x18 < uVar8 - 0x61;
          }
          if (bVar9 && (uVar8 != 0x5f && uVar8 - 0x61 != 0x19)) break;
LAB_000357c4:
          uVar8 = (uint)pbVar5[2];
          pbVar6 = pbVar5 + 2;
          bVar9 = 0x5e < uVar8;
          if (uVar8 != 0x5f) {
            bVar9 = 0x18 < uVar8 - 0x61;
          }
          if (!bVar9 || (uVar8 == 0x5f || uVar8 - 0x61 == 0x19)) {
            do {
              pbVar6 = pbVar6 + 1;
              uVar8 = (uint)*pbVar6;
              bVar9 = 0x5e < uVar8;
              if (uVar8 != 0x5f) {
                bVar9 = 0x18 < uVar8 - 0x61;
              }
            } while (!bVar9 || (uVar8 == 0x5f || uVar8 - 0x61 == 0x19));
          }
        }
      } while( true );
    }
  }
  else if ((param_2 == 0) && (*pcVar7 == 'Z')) {
    *(char **)(param_1 + 0xc) = pcVar7 + 1;
    uVar3 = FUN_000351a4();
    return uVar3;
  }
  return 0;
}
