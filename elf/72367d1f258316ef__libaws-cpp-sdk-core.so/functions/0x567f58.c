// 功能：校验哈希迭代器结构：检查所属表非空且有效、下标不超容量，并按状态值（完成/删除/就绪）校验槽位是否已占用等一致性，合法返回真。
// 名称：aws_hash_iter_is_valid
// 地址：0x567f58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_hash_iter_is_valid(int *param_1)

{
  char cVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    bVar2 = false;
  }
  else if (*param_1 == 0) {
    bVar2 = false;
  }
  else {
    cVar1 = aws_hash_table_is_valid(*param_1);
    if (cVar1 == '\x01') {
      if (*(uint *)(*(int *)*param_1 + 0x14) < (uint)param_1[4]) {
        bVar2 = false;
      }
      else {
        uVar3 = param_1[5];
        if (uVar3 == 2) {
          if (((uint)param_1[3] < (uint)param_1[4]) &&
             (iVar4 = param_1[3] * 0x10 + *(int *)*param_1,
             *(int *)(iVar4 + 0x3c) != 0 || *(int *)(iVar4 + 0x38) != 0)) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
        }
        else {
          if (uVar3 < 3) {
            if (uVar3 == 0) {
              return param_1[3] == param_1[4];
            }
            if (uVar3 == 1) {
              if (((uint)param_1[4] < (uint)param_1[3]) && (param_1[3] != -1)) {
                bVar2 = false;
              }
              else {
                bVar2 = true;
              }
              return bVar2;
            }
          }
          bVar2 = false;
        }
      }
    }
    else {
      bVar2 = false;
    }
  }
  return bVar2;
}
