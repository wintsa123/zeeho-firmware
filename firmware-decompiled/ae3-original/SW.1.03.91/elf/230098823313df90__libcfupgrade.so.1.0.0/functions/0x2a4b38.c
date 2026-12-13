// 功能：S19Format：解析 S3Data。
// rea decompile_all
// name: S19Format::parseS3Data
// address: 0x2a4b38
// body: available
// range: 0x2a4b38-0x2a4fcf inclusive
// range: 0x2a50f0-0x2a50fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 8db1439f53f5a71744ea066a62ecb44194511d1bfefd0112fcf1a7573effb045
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Restored owned Program /vol1/1000/tools/rea/checkpoints/2a8239db89021ce81a5344785381c407d2e4a98e61e2f5dd1fb2ca074017ab81/program-ff91856a-6e7f-4c3c-ad40-e65d3460ccbe.gzf (SHA-256 e9077c27f0eb1d5f54e2a2f5429b9cdb847f81b52996e62eee0d68ae21722349); auto-analysis was not rerun.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* S19Format::parseS3Data(std::vector<char, std::allocator<char> > const&, unsigned int&, unsigned
   int&, std::vector<unsigned char, std::allocator<unsigned char> >&) */

byte S19Format::parseS3Data(vector *param_1,uint *param_2,uint *param_3,vector *param_4)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  byte bVar5;
  string asStack_b8 [32];
  string asStack_98 [32];
  string asStack_78 [32];
  undefined8 local_58;
  undefined8 local_50;
  allocator aaStack_48 [8];
  allocator aaStack_40 [8];
  allocator aaStack_38 [7];
  uchar local_31;
  allocator aaStack_30 [23];
  char local_19;
  vector<unsigned_char,std::allocator<unsigned_char>> *local_18;
  char local_9;
  int local_8;
  byte local_4;
  char local_3;
  char local_2;
  byte local_1;
  
  std::vector<unsigned_char,std::allocator<unsigned_char>>::clear
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_4);
  uVar2 = *param_2;
  uVar3 = std::vector<char,std::allocator<char>>::size((vector<char,std::allocator<char>> *)param_1)
  ;
  if (uVar3 < uVar2 + 2) {
    bVar5 = 0;
  }
  else {
    pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[]
                               ((vector<char,std::allocator<char>> *)param_1,(ulong)*param_2);
    if ((*pcVar4 == 'S') &&
       (pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[]
                                   ((vector<char,std::allocator<char>> *)param_1,
                                    (ulong)(*param_2 + 1)), *pcVar4 == '3')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      bVar5 = 0;
    }
    else {
      uVar2 = *param_2;
      uVar3 = std::vector<char,std::allocator<char>>::size
                        ((vector<char,std::allocator<char>> *)param_1);
      if (uVar3 < uVar2 + 4) {
        bVar5 = 0;
      }
      else {
        pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[]
                                   ((vector<char,std::allocator<char>> *)param_1,
                                    (ulong)(*param_2 + 2));
        std::allocator<char>::allocator();
                    /* try { // try from 002a4c68 to 002a4c6b has its CatchHandler @ 002a4fd0 */
        std::__cxx11::string::string(asStack_b8,pcVar4,2,aaStack_48);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
                    /* try { // try from 002a4c80 to 002a4c83 has its CatchHandler @ 002a5064 */
        local_3 = std::__cxx11::stoul(asStack_b8,(ulong *)0x0,0x10);
        local_4 = local_3 - 5;
        local_8 = (local_4 + 7) * 2;
        uVar2 = *param_2 + local_8;
        uVar3 = std::vector<char,std::allocator<char>>::size
                          ((vector<char,std::allocator<char>> *)param_1);
        if (uVar3 < uVar2) {
          bVar5 = 0;
        }
        else {
          pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[]
                                     ((vector<char,std::allocator<char>> *)param_1,
                                      (ulong)(*param_2 + 4));
          std::allocator<char>::allocator();
                    /* try { // try from 002a4d18 to 002a4d1b has its CatchHandler @ 002a4fec */
          std::__cxx11::string::string(asStack_98,pcVar4,8,aaStack_40);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
                    /* try { // try from 002a4d30 to 002a4d4f has its CatchHandler @ 002a5050 */
          uVar2 = std::__cxx11::stoul(asStack_98,(ulong *)0x0,0x10);
          *param_3 = uVar2;
          std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_4,(ulong)local_4);
          for (local_1 = 0; local_1 < local_4; local_1 = local_1 + 1) {
            pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[]
                                       ((vector<char,std::allocator<char>> *)param_1,
                                        (ulong)(*param_2 + (uint)local_1 * 2 + 0xc));
            std::allocator<char>::allocator();
                    /* try { // try from 002a4dac to 002a4daf has its CatchHandler @ 002a5000 */
            std::__cxx11::string::string(asStack_78,pcVar4,2,aaStack_38);
            std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
                    /* try { // try from 002a4dc4 to 002a4ddf has its CatchHandler @ 002a5014 */
            local_31 = std::__cxx11::stoul(asStack_78,(ulong *)0x0,0x10);
            std::vector<unsigned_char,std::allocator<unsigned_char>>::push_back
                      ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_4,&local_31);
            std::__cxx11::string::~string(asStack_78);
          }
          pcVar4 = (char *)std::vector<char,std::allocator<char>>::operator[]
                                     ((vector<char,std::allocator<char>> *)param_1,
                                      (ulong)(*param_2 + (uint)local_4 * 2 + 0xc));
          std::allocator<char>::allocator();
                    /* try { // try from 002a4e40 to 002a4e43 has its CatchHandler @ 002a5028 */
          std::__cxx11::string::string(asStack_78,pcVar4,2,aaStack_30);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
                    /* try { // try from 002a4e58 to 002a4f8b has its CatchHandler @ 002a503c */
          local_9 = std::__cxx11::stoul(asStack_78,(ulong *)0x0,0x10);
          local_2 = ((((-1 - local_3) - (char)(*param_3 >> 0x18)) - (char)(*param_3 >> 0x10)) -
                    (char)(*param_3 >> 8)) - (char)*param_3;
          local_18 = (vector<unsigned_char,std::allocator<unsigned_char>> *)param_4;
          local_50 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                               ((vector<unsigned_char,std::allocator<unsigned_char>> *)param_4);
          local_58 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end(local_18);
          while (bVar1 = __gnu_cxx::operator!=
                                   ((__normal_iterator *)&local_50,(__normal_iterator *)&local_58),
                bVar1) {
            pcVar4 = (char *)__gnu_cxx::
                             __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                             ::operator*((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                                          *)&local_50);
            local_19 = *pcVar4;
            local_2 = local_2 - local_19;
            __gnu_cxx::
            __normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
            ::operator++((__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>
                          *)&local_50);
          }
          if (local_2 == local_9) {
            *param_2 = *param_2 + local_8;
            bVar5 = local_4;
          }
          else {
            _mmi_vlog(3,"S19Format",0x1ce,"Checksum mismatch: calculated 0x%02X, received 0x%02X",
                      local_2,local_9);
            bVar5 = 0;
          }
          std::__cxx11::string::~string(asStack_78);
          std::__cxx11::string::~string(asStack_98);
        }
        std::__cxx11::string::~string(asStack_b8);
      }
    }
  }
  return bVar5;
}

