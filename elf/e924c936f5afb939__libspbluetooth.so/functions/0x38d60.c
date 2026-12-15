// 功能：BlueToothCallback：读取 UUidFromEvent。
// 名称：getUUidFromEvent
// 地址：0x38d60
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BlueToothCallback::getUUidFromEvent(spbt::BTRfcommEventType, void*, std::vector<unsigned
   char, std::allocator<unsigned char> >*) */

undefined4 __thiscall
spbt::BlueToothCallback::getUUidFromEvent
          (undefined4 param_1,uint param_2,int param_3,
          vector<unsigned_char,std::allocator<unsigned_char>> *param_4)

{
  uint uVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  int extraout_r2;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  void *pvVar9;

  if (param_4 == (vector<unsigned_char,std::allocator<unsigned_char>> *)0x0) {
    __android_log_print(6,"BlueToothCallbackImpl","[%s:%d] FATAL!! UUid is Null.So abort!\n",
                        "getUUidFromEvent",0x14c);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_3 == 0) {
switchD_00038d96_default:
    uVar4 = 0;
  }
  else {
    switch(param_2) {
    case 0:
      for (; param_2 < *(uint *)(param_3 + 4); param_2 = param_2 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  ((uchar *)param_4);
      }
      break;
    case 1:
      for (uVar7 = 0; uVar7 < *(uint *)(param_3 + 4); uVar7 = uVar7 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  ((uchar *)param_4);
      }
      break;
    case 2:
      for (uVar7 = 0; uVar7 < *(uint *)(param_3 + 8); uVar7 = uVar7 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  ((uchar *)param_4);
      }
      break;
    case 3:
      for (uVar7 = 0; uVar7 < *(uint *)(param_3 + 8); uVar7 = uVar7 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  ((uchar *)param_4);
      }
      break;
    case 4:
      for (uVar7 = 0; uVar7 < *(uint *)(param_3 + 4); uVar7 = uVar7 + 1) {
        iVar6 = *(int *)(param_3 + 8);
        puVar8 = *(undefined1 **)(param_4 + 4);
        if (puVar8 == *(undefined1 **)(param_4 + 8)) {
          uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_check_len
                            (param_4,1,"vector::_M_realloc_insert");
          pvVar9 = *(void **)param_4;
          uVar4 = *(undefined4 *)(param_4 + 4);
          iVar5 = (int)puVar8 - (int)pvVar9;
          if (uVar1 == 0) {
            pvVar3 = (void *)0x0;
          }
          else {
            uVar2 = uVar1;
            if ((int)uVar1 < 0) {
              uVar2 = std::__throw_bad_alloc();
              iVar5 = extraout_r2;
            }
            pvVar3 = operator_new(uVar2);
          }
          *(undefined1 *)((int)pvVar3 + iVar5) = *(undefined1 *)(iVar6 + uVar7);
          iVar6 = FUN_00038c94(pvVar9,puVar8,pvVar3);
          uVar4 = FUN_00038c94(puVar8,uVar4,iVar6 + 1);
          if (pvVar9 != (void *)0x0) {
            operator_delete(pvVar9);
          }
          *(void **)param_4 = pvVar3;
          *(undefined4 *)(param_4 + 4) = uVar4;
          *(uint *)(param_4 + 8) = (int)pvVar3 + uVar1;
        }
        else {
          *puVar8 = *(undefined1 *)(iVar6 + uVar7);
          *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
        }
      }
      break;
    case 5:
      for (uVar7 = 0; uVar7 < *(uint *)(param_3 + 8); uVar7 = uVar7 + 1) {
        std::vector<unsigned_char,std::allocator<unsigned_char>>::emplace_back<unsigned_char>
                  ((uchar *)param_4);
      }
      break;
    default:
      goto switchD_00038d96_default;
    }
    uVar4 = 1;
  }
  return uVar4;
}
