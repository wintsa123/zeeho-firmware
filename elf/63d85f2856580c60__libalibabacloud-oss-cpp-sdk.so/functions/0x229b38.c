// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、vector、resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00229b38
// 地址：0x229b38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

vector<unsigned_char,std::allocator<unsigned_char>> *
FUN_00229b38(vector<unsigned_char,std::allocator<unsigned_char>> *param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  char local_34 [4];
  allocator<unsigned_char> aaStack_30 [4];
  uint local_2c;
  int local_28;
  char local_21;
  uint local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_18 = 0;
  local_1c = 0;
  iVar6 = param_3 * 3;
  iVar5 = iVar6 + 3;
  if (-1 < iVar6) {
    iVar5 = iVar6;
  }
  local_2c = iVar5 >> 2;
  local_14 = param_3;
  std::allocator<unsigned_char>::allocator(aaStack_30);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            (param_1,iVar5 >> 2,(allocator *)aaStack_30);
  std::allocator<unsigned_char>::~allocator(aaStack_30);
  local_20 = 0;
  while( true ) {
    iVar6 = local_14 + -1;
    if ((local_14 == 0) || (*(char *)(local_1c + param_2) == '=')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    local_14 = iVar6;
    if (!bVar2) break;
    bVar1 = *(byte *)(param_2 + local_1c);
    if ((bVar1 < 0x41) || (0x5a < bVar1)) {
      if ((bVar1 < 0x61) || (0x7a < bVar1)) {
        if ((bVar1 < 0x30) || (0x39 < bVar1)) {
          if (bVar1 == 0x2b) {
            local_21 = '>';
          }
          else if (bVar1 == 0x2f) {
            local_21 = '?';
          }
          else if (bVar1 == 0x3d) {
            local_21 = '@';
          }
          else {
            local_21 = -1;
          }
        }
        else {
          local_21 = bVar1 + 4;
        }
      }
      else {
        local_21 = bVar1 + 0xb9;
      }
    }
    else {
      local_21 = bVar1 + 0xbf;
    }
    pcVar4 = local_34 + local_18;
    local_1c = local_1c + 1;
    local_18 = local_18 + 1;
    *pcVar4 = local_21;
    uVar3 = local_20;
    if (local_18 == 4) {
      cVar7 = local_34[0] * '\x04';
      uVar9 = (uint)(byte)local_34[1];
      local_20 = local_20 + 1;
      pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (param_1,uVar3);
      uVar3 = local_20;
      *pcVar4 = cVar7 + ((byte)((int)uVar9 >> 4) & 3);
      cVar8 = local_34[1] * '\x10';
      uVar9 = (uint)(byte)local_34[2];
      local_20 = local_20 + 1;
      pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (param_1,uVar3);
      uVar3 = local_20;
      cVar7 = local_34[3];
      *pcVar4 = cVar8 + ((byte)((int)uVar9 >> 2) & 0xf);
      cVar8 = local_34[2] * '@';
      local_20 = local_20 + 1;
      pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (param_1,uVar3);
      *pcVar4 = cVar8 + cVar7;
      local_18 = 0;
    }
  }
  if (local_18 != 0) {
    for (local_28 = local_18; uVar3 = local_20, local_28 < 4; local_28 = local_28 + 1) {
      local_34[local_28] = -1;
    }
    uVar9 = (uint)(byte)local_34[1];
    local_20 = local_20 + 1;
    pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                               (param_1,uVar3);
    uVar3 = local_20;
    *pcVar4 = local_34[0] * '\x04' + ((byte)((int)uVar9 >> 4) & 3);
    if (local_34[2] != 0xff) {
      uVar9 = (uint)(byte)local_34[2];
      local_20 = local_20 + 1;
      pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                 (param_1,uVar3);
      uVar3 = local_20;
      *pcVar4 = local_34[1] * '\x10' + ((byte)((int)uVar9 >> 2) & 0xf);
      if (local_34[3] != -1) {
        local_20 = local_20 + 1;
        pcVar4 = (char *)std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                                   (param_1,uVar3);
        *pcVar4 = local_34[2] * '@' + local_34[3];
      }
    }
  }
  std::vector<unsigned_char,std::allocator<unsigned_char>>::resize(param_1,local_20);
  return param_1;
}
