// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<unsigned_char>
// 地址：0x41354
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

/* void std::vector<unsigned char, std::allocator<unsigned char> >::emplace_back<unsigned
   char>(unsigned char&&) */

void std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
               (uchar *param_1)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  undefined1 *in_r1;
  undefined1 *puVar5;
  void *pvVar6;
  undefined4 uVar7;

  puVar5 = *(undefined1 **)(param_1 + 4);
  if (puVar5 == *(undefined1 **)(param_1 + 8)) {
    uVar1 = _M_check_len((vector<unsigned_char,std::allocator<unsigned_char>> *)param_1,1,
                         "vector::_M_realloc_insert");
    pvVar6 = *(void **)param_1;
    uVar7 = *(undefined4 *)(param_1 + 4);
    if (uVar1 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      uVar2 = uVar1;
      if ((int)uVar1 < 0) {
        uVar2 = std::__throw_bad_alloc();
      }
      pvVar3 = operator_new(uVar2);
    }
    *(undefined1 *)((int)pvVar3 + ((int)puVar5 - (int)pvVar6)) = *in_r1;
    iVar4 = FUN_00041174(pvVar6,puVar5,pvVar3);
    uVar7 = FUN_00041174(puVar5,uVar7,iVar4 + 1);
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    *(void **)param_1 = pvVar3;
    *(undefined4 *)(param_1 + 4) = uVar7;
    *(uint *)(param_1 + 8) = (int)pvVar3 + uVar1;
  }
  else {
    *puVar5 = *in_r1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return;
}
