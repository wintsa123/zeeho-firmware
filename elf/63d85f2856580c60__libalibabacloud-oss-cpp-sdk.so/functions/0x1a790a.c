// 功能：内部函数：作为内部辅助例程执行数据处理；调用 AlibabaCloud::OSS::SymmetricCipher::GenerateKey、AlibabaCloud::OSS::ContentCryptoMaterial::setContentKey、vector、AlibabaCloud::OSS::SymmetricCipher::GenerateIV、AlibabaCloud::OSS::ContentCryptoMaterial::setContentIV。
// 名称：FUN_001a790a
// 地址：0x1a790a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001a790a(undefined4 param_1,ContentCryptoMaterial *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  SymmetricCipher aSStack_28 [12];
  SymmetricCipher aSStack_1c [12];

  AlibabaCloud::OSS::SymmetricCipher::GenerateKey(aSStack_1c,0x20);
  AlibabaCloud::OSS::ContentCryptoMaterial::setContentKey(param_2,(vector *)aSStack_1c);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)aSStack_1c);
  AlibabaCloud::OSS::SymmetricCipher::GenerateIV(aSStack_28,0x10);
  puVar1 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)aSStack_28,0xb);
  *puVar1 = 0;
  puVar2 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)aSStack_28,10);
  *puVar2 = *puVar1;
  puVar1 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)aSStack_28,9);
  *puVar1 = *puVar2;
  puVar2 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::operator[]
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)aSStack_28,8);
  *puVar2 = *puVar1;
  AlibabaCloud::OSS::ContentCryptoMaterial::setContentIV(param_2,(vector *)aSStack_28);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::~vector
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)aSStack_28);
  return;
}
